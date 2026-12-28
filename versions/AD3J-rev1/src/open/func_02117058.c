#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

void func_02069634(const Vec *a, const Vec *b, Vec *diff);
s32 func_02069430(const Vec *v);
s32 func_0206902c(s32 value);
u16 func_02069878(s32 y, s32 x);

void func_02117058(const Vec *a, const Vec *b, s32 *len, u16 *pitch, u16 *yaw) {
    Vec diff;
    s32 tx;
    s32 tz;
    s32 dist;

    func_02069634(a, b, &diff);
    *len   = func_02069430(&diff);
    tx     = ((s64) diff.x * diff.x + 0x800) >> 12;
    tz     = ((s64) diff.z * diff.z + 0x800) >> 12;
    dist   = func_0206902c(tx + tz);
    *pitch = func_02069878(diff.y, dist);
    *yaw   = func_02069878(diff.x, diff.z);
}
