/* compiler: 1.2/base */
/* func_020dd970 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef s32 fx32;
typedef s64 fx64;

extern fx32 data_027c0930[32];
extern fx32 data_027c0730[32];
extern s32 data_027c0b30[32];
extern s16 data_02123800[];
extern s32 data_027c042c[16];
extern s32 data_027c03ac[16];

extern void func_0206c24c(u32 data, void *dest, u32 size);
extern fx32 func_02067288(fx32 x);

void func_020bb284(s16 *wave) {
    s32 m;
    s32 w;
    s32 step;
    s32 i;
    s32 j;
    s32 q;
    fx32 c;
    fx32 s;
    s32 k;
    fx32 tr;
    fx32 ti;
    fx32 t;
    vu32 vz;

    for (i = 0; i < 32; i++) {
        data_027c0930[i] = (wave[i] >> 8) << 12;
    }
    vz = 0;
    func_0206c24c(vz, data_027c0730, sizeof(data_027c0730));
    for (i = 0; i < 32; i++) {
        j = data_027c0b30[i];
        if (i < j) {
            t                = data_027c0930[i];
            data_027c0930[i] = data_027c0930[j];
            data_027c0930[j] = t;
        }
    }

    for (m = 1; m < 32; m = step) {
        step = m * 2;
        w    = 0;
        q    = 32 / step;
        for (i = 0; i < m; i++, w += q) {
            s32 idx = (w << 11) >> 4;
            c       = data_02123800[idx * 2 + 1];
            s       = data_02123800[idx * 2];
            for (j = i; j < 32; j += step) {
                k  = j + m;
                tr = ((fx32) (((fx64) (s) * (data_027c0730[k]) + 0x800) >> 12)) +
                     ((fx32) (((fx64) (c) * (data_027c0930[k]) + 0x800) >> 12));
                ti = ((fx32) (((fx64) (c) * (data_027c0730[k]) + 0x800) >> 12)) -
                     ((fx32) (((fx64) (s) * (data_027c0930[k]) + 0x800) >> 12));
                data_027c0930[k] = data_027c0930[j] - tr;
                data_027c0930[j] += tr;
                data_027c0730[k] = data_027c0730[j] - ti;
                data_027c0730[j] += ti;
            }
        }
    }

    for (i = 0; i < 15; i++) {
        data_027c0930[i] /= 32;
        data_027c0730[i] /= 32;
    }

    {
        s32 best    = 0;
        s32 bestIdx = 1;
        s32 mag;

        data_027c042c[0] = 0;
        for (i = 1; i < 15; i++) {
            data_027c042c[i] = (func_02067288(((fx32) (((fx64) (data_027c0930[i]) * (data_027c0930[i]) + 0x800) >> 12)) +
                                              ((fx32) (((fx64) (data_027c0730[i]) * (data_027c0730[i]) + 0x800) >> 12)))
                                << 3) >>
                               12;
            if (i > 1) {
                mag = data_027c042c[i];
                if (mag > 5) {
                    if (i - bestIdx < 0) {
                        if (best < mag) {
                            goto set;
                        }
                    }
                    if (i % bestIdx > (i / bestIdx) * 2 && bestIdx - i % bestIdx > (i / bestIdx) * 2) {
                        if ((best * 3) / 2 < mag) {
                            goto set;
                        }
                    }
                    if (best * 16 < mag) {
                    set:
                        best    = mag;
                        bestIdx = i;
                    }
                }
            }
        }
    }

    {
        s32 sum;
        for (i = 0, j = 0; i < 14; i++) {
            sum = 0;
            sum += data_027c042c[j++];
            data_027c03ac[i] = sum;
        }
    }
    for (i = 14; i < 16; i++) {
        data_027c03ac[i] = data_027c03ac[13];
    }
}
