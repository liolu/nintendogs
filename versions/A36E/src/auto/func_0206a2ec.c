/* compiler: 1.2/base */
/* func_0206a890 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef s32 fx32;
typedef s64 fx64;
typedef s64 fx64c;

typedef struct {
    fx32 _00, _01, _02, _03;
    fx32 _10, _11, _12, _13;
    fx32 _20, _21, _22, _23;
    fx32 _30, _31, _32, _33;
} MtxFx44;

extern fx32 func_020672f4(fx32 numer, fx32 denom);
extern fx32 func_02067224(void);
extern fx64c func_02067260(void);

static inline void FX_DivAsync(fx32 numer, fx32 denom) {
    (*(volatile u64 *) 0x04000290) = (u64) numer << 32;
    (*(volatile u64 *) 0x04000298) = (u32) denom;
}

static inline fx32 FX_Mul(fx32 v1, fx32 v2) {
    return (fx32) (((fx64) v1 * v2 + 0x800LL) >> 12);
}

void func_0206a2ec(fx32 fovySin, fx32 fovyCos, fx32 aspect, fx32 n, fx32 f, fx32 scaleW, BOOL draw, MtxFx44 *mtx) {
    fx32 one_tan, one_tan_aspect;
    fx64c tmp1;
    fx32 m22, m32;
    vu32 *load;

    one_tan = func_020672f4(fovyCos, fovySin);
    if (scaleW != 4096) {
        one_tan = (one_tan * scaleW) / 4096;
    }
    FX_DivAsync(one_tan, aspect);

    if (draw) {
        (*(vu32 *) 0x04000440) = 0;
        load                   = &(*(vu32 *) 0x04000458);
    }

    if (mtx) {
        mtx->_01 = 0;
        mtx->_02 = 0;
        mtx->_03 = 0;
        mtx->_10 = 0;
        mtx->_12 = 0;
        mtx->_13 = 0;
        mtx->_20 = 0;
        mtx->_21 = 0;
        mtx->_23 = -scaleW;
        mtx->_30 = 0;
        mtx->_31 = 0;
        mtx->_33 = 0;
    }

    one_tan_aspect = func_02067224();
    FX_DivAsync(4096, n - f);

    if (draw) {
        *load = one_tan_aspect;
        *load = 0;
        *load = 0;
        *load = 0;
        *load = 0;
        *load = one_tan;
        *load = 0;
        *load = 0;
        *load = 0;
        *load = 0;
    }

    if (mtx) {
        mtx->_00 = one_tan_aspect;
        mtx->_11 = one_tan;
    }

    tmp1 = func_02067260();
    if (scaleW != 4096) {
        tmp1 = (tmp1 * scaleW) / 4096;
    }

    m22 = (fx32) ((tmp1 * (f + n) + ((fx64) 1 << (32 - 1))) >> 32);
    m32 = (fx32) ((tmp1 * FX_Mul(n << 1, f) + ((fx64) 1 << (32 - 1))) >> 32);

    if (draw) {
        *load = m22;
        *load = -scaleW;
        *load = 0;
        *load = 0;
        *load = m32;
        *load = 0;
    }

    if (mtx) {
        mtx->_22 = m22;
        mtx->_32 = m32;
    }
}
