#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

void func_02067890(const Vec *a, const Vec *b, Vec *diff);
s32 func_0206768c(const Vec *v);
s32 func_02067288(s32 value);
u16 func_02067ad4(s32 y, s32 x);

void func_02114778(const Vec *a, const Vec *b, s32 *len, u16 *pitch, u16 *yaw) {
    Vec diff;
    s32 tx;
    s32 tz;
    s32 dist;

    func_02067890(a, b, &diff);
    *len   = func_0206768c(&diff);
    tx     = ((s64) diff.x * diff.x + 0x800) >> 12;
    tz     = ((s64) diff.z * diff.z + 0x800) >> 12;
    dist   = func_02067288(tx + tz);
    *pitch = func_02067ad4(diff.y, dist);
    *yaw   = func_02067ad4(diff.x, diff.z);
}
