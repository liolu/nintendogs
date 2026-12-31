/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

extern void func_0206d0a8(const s32 *src, s32 *dst);

/* Adds a translation (x, y, z), turned by the 3x3 part of src, to the last row
 * of a 4x3 matrix. The 3x3 part is copied first when dst is another matrix. */
void func_02067adc(const s32 *src, s32 *dst, s32 x, s32 y, s32 z) {
    if (src != dst) {
        func_0206d0a8(src, dst);
    }

    dst[9]  = src[9] + (s32) (((s64) x * src[0] + (s64) y * src[3] + (s64) z * src[6]) >> 12);
    dst[10] = src[10] + (s32) (((s64) x * src[1] + (s64) y * src[4] + (s64) z * src[7]) >> 12);
    dst[11] = src[11] + (s32) (((s64) x * src[2] + (s64) y * src[5] + (s64) z * src[8]) >> 12);
}
