/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

extern void func_020671e8(s32 divisor);
extern s32 func_02067224(void);
extern void func_0206c330(const s32 *src, s32 *dst);

/* Inverse of a 4x3 matrix (3x3 part and translation row) in 20.12 fixed point.
 * Returns -1 when the determinant is zero, else 0. */
s32 func_02066950(const s32 *src, s32 *dst) {
    s32 tmp[12];
    s32 *out;
    s32 minor0;
    s32 minor1;
    s32 minor2;
    s32 det;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 inv;

    if (src == dst) {
        out = tmp;
    } else {
        out = dst;
    }

    /* 2x2 determinants for the first row, rounded */
    minor0 = (s32) (((s64) src[4] * src[8] - (s64) src[5] * src[7] + 0x800) >> 12);
    minor1 = (s32) (((s64) src[3] * src[8] - (s64) src[5] * src[6] + 0x800) >> 12);
    minor2 = (s32) (((s64) src[3] * src[7] - (s64) src[4] * src[6] + 0x800) >> 12);

    det = (s32) (((s64) src[0] * minor0 - (s64) src[1] * minor1 + (s64) src[2] * minor2 + 0x800) >> 12);
    if (det == 0) {
        return -1;
    }

    /* the hardware divider works while the other terms are computed */
    func_020671e8(det);

    a = (s32) (((s64) src[1] * src[8] - (s64) src[7] * src[2]) >> 12);
    b = (s32) (((s64) src[1] * src[5] - (s64) src[4] * src[2]) >> 12);
    c = (s32) (((s64) src[0] * src[8] - (s64) src[6] * src[2]) >> 12);
    d = (s32) (((s64) src[0] * src[5] - (s64) src[3] * src[2]) >> 12);

    inv = func_02067224();

    out[0] = (s32) (((s64) inv * minor0) >> 12);
    out[1] = -(s32) (((s64) inv * a) >> 12);
    out[2] = (s32) (((s64) inv * b) >> 12);
    out[3] = -(s32) (((s64) inv * minor1) >> 12);
    out[4] = (s32) (((s64) inv * c) >> 12);
    out[5] = -(s32) (((s64) inv * d) >> 12);
    out[6] = (s32) (((s64) inv * minor2) >> 12);

    e      = (s32) (((s64) src[0] * src[7] - (s64) src[6] * src[1]) >> 12);
    out[7] = -(s32) (((s64) inv * e) >> 12);
    e      = (s32) (((s64) src[0] * src[4] - (s64) src[3] * src[1]) >> 12);
    out[8] = (s32) (((s64) inv * e) >> 12);

    /* translation row: minus the old one, turned by the inverse */
    out[9]  = -(s32) (((s64) out[0] * src[9] + (s64) out[3] * src[10] + (s64) out[6] * src[11]) >> 12);
    out[10] = -(s32) (((s64) out[1] * src[9] + (s64) out[4] * src[10] + (s64) out[7] * src[11]) >> 12);
    out[11] = -(s32) (((s64) out[2] * src[9] + (s64) out[5] * src[10] + (s64) out[8] * src[11]) >> 12);

    if (out == tmp) {
        func_0206c330(tmp, dst);
    }
    return 0;
}
