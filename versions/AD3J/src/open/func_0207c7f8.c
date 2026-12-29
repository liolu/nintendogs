#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

void func_0209924c(const Vec *a, const Vec *b, Vec *diff);
s32 func_02099048(const Vec *v);
s32 func_02098c44(s32 value);
u16 func_02099490(s32 y, s32 x);

void func_0207c7f8(const Vec *a, const Vec *b, s32 *len, u16 *pitch, u16 *yaw) {
    Vec diff;
    s32 tx;
    s32 tz;
    s32 dist;

    func_0209924c(a, b, &diff);
    *len   = func_02099048(&diff);
    tx     = ((s64) diff.x * diff.x + 0x800) >> 12;
    tz     = ((s64) diff.z * diff.z + 0x800) >> 12;
    dist   = func_02098c44(tx + tz);
    *pitch = func_02099490(diff.y, dist);
    *yaw   = func_02099490(diff.x, diff.z);
}
