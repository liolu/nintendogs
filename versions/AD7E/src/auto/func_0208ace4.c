/* compiler: 1.2/base */
/* func_020dfbfc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef s16 fx16;
typedef s32 fx32;
typedef s64 fx64;

extern fx32 data_027c05e4[128];     /* real part */
extern fx32 data_027c03e4[128];     /* imaginary part */
extern s32 data_027c01e4[128];      /* bit-reversal table */
extern const fx16 data_02126f98[]; /* FX_SinCosTable_ */
extern s32 data_027c00e0[128 / 2 + 1]; /* magnitudes */
extern s32 data_027c0060[32];     /* band averages */

extern void func_0206cfb4(u32 data, void *dest, u32 size); /* MIi_CpuClear32 */
extern fx32 func_02067ff0(fx32 x);                         /* FX_Sqrt */

/* every MI_CpuClear32 in this game spills its zero to the stack */
static inline void MI_CpuClear32(void *dest, u32 size) {
    volatile u32 zero = 0;
    func_0206cfb4(zero, dest, size);
}

static inline fx16 FX_SinIdx(int idx) {
    return data_02126f98[((idx >> 4) << 1)];
}

static inline fx16 FX_CosIdx(int idx) {
    return data_02126f98[((idx >> 4) << 1) + 1];
}

/* 128-point FFT (Okumura's fft() in fx32), magnitude spectrum, peak search, 2-bin averages */
void func_0208ace4(const s16 *wave) {
    int i, j, k, ik, h, d, k2;
    fx32 s, c, dx, dy;
    s32 v, maxv, maxi;

    for (i = 0; i < 128; i++) {
        data_027c05e4[i] = (wave[i] >> 6) << 12;
    }
    MI_CpuClear32(data_027c03e4, sizeof(data_027c03e4));
    for (i = 0; i < 128; i++) {
        j = data_027c01e4[i];
        if (i < j) {
            fx32 t           = data_027c05e4[i];
            data_027c05e4[i] = data_027c05e4[j];
            data_027c05e4[j] = t;
        }
    }
    for (k = 1; k < 128; k = k2) {
        h  = 0;
        k2 = k + k;
        d  = 128 / k2;
        for (j = 0; j < k; j++) {
            c = FX_CosIdx(h << 9);
            s = FX_SinIdx(h << 9);
            for (i = j; i < 128; i += k2) {
                ik = i + k;
                dx = ((fx32) (((fx64) (s) * (data_027c03e4[ik]) + 0x800LL) >> 12)) +
                     ((fx32) (((fx64) (c) * (data_027c05e4[ik]) + 0x800LL) >> 12));
                dy = ((fx32) (((fx64) (c) * (data_027c03e4[ik]) + 0x800LL) >> 12)) -
                     ((fx32) (((fx64) (s) * (data_027c05e4[ik]) + 0x800LL) >> 12));
                data_027c05e4[ik] = data_027c05e4[i] - dx;
                data_027c05e4[i] += dx;
                data_027c03e4[ik] = data_027c03e4[i] - dy;
                data_027c03e4[i] += dy;
            }
            h += d;
        }
    }
    for (i = 0; i < 128 / 2 + 1; i++) {
        data_027c05e4[i] /= 128;
        data_027c03e4[i] /= 128;
    }
    maxv             = 0;
    maxi             = 1;
    data_027c00e0[0] = 0;
    for (i = 1; i < 128 / 2 + 1; i++) {
        data_027c00e0[i] = (func_02067ff0(((fx32) (((fx64) (data_027c05e4[i]) * (data_027c05e4[i]) + 0x800LL) >> 12)) +
                                          ((fx32) (((fx64) (data_027c03e4[i]) * (data_027c03e4[i]) + 0x800LL) >> 12)))
                            << 3) >>
                           12;
        if (i > 6 && data_027c00e0[i] > 5) {
            v = data_027c00e0[i];
            if ((i - maxi < 3 && maxv < v) ||
                (i % maxi > i / maxi * 2 && maxi - i % maxi > i / maxi * 2 && maxv * 3 / 2 < v) || maxv * 16 < v) {
                maxv = v;
                maxi = i;
            }
        }
    }
    for (i = 0; i < 32; i++) {
        s32 m, sum;
        sum = 0;
        for (m = 0; m < 2; m++) {
            sum += (data_027c00e0 + i * 2)[m];
        }
        data_027c0060[i] = sum / 2;
    }
}
