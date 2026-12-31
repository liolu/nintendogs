/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

typedef struct {
    s32 m[4];
} Mat22;

/* 2x2 matrix product in 20.12 fixed point; out may be the same matrix as b. */
void func_0206631c(const Mat22 *a, const Mat22 *b, Mat22 *out) {
    Mat22 tmp;
    Mat22 *dst;
    s32 x;
    s32 y;

    if (out == b) {
        dst = &tmp;
    } else {
        dst = out;
    }

    x         = a->m[0];
    y         = a->m[1];
    dst->m[0] = (s32) (((s64) x * b->m[0] + (s64) y * b->m[2]) >> 12);
    dst->m[1] = (s32) (((s64) x * b->m[1] + (s64) y * b->m[3]) >> 12);

    x         = a->m[2];
    y         = a->m[3];
    dst->m[2] = (s32) (((s64) x * b->m[0] + (s64) y * b->m[2]) >> 12);
    dst->m[3] = (s32) (((s64) x * b->m[1] + (s64) y * b->m[3]) >> 12);

    if (dst == &tmp) {
        *out = tmp;
    }
}
