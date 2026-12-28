#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

void func_020685f8(const Vec *a, const Vec *b, Vec *diff);
s32 func_020683f4(const Vec *v);
s32 func_02067ff0(s32 value);
u16 func_0206883c(s32 y, s32 x);

void func_020cde80(const Vec *a, const Vec *b, s32 *len, u16 *pitch, u16 *yaw) {
    Vec diff;
    s32 tx;
    s32 tz;
    s32 dist;

    func_020685f8(a, b, &diff);
    *len   = func_020683f4(&diff);
    tx     = ((s64) diff.x * diff.x + 0x800) >> 12;
    tz     = ((s64) diff.z * diff.z + 0x800) >> 12;
    dist   = func_02067ff0(tx + tz);
    *pitch = func_0206883c(diff.y, dist);
    *yaw   = func_0206883c(diff.x, diff.z);
}
