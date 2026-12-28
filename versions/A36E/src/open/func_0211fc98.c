#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

s32 func_0206768c(const Vec *v);
s32 func_020672f4(s32 numer, s32 denom);

void func_0211fc98(Vec *v, s32 max) {
    s32 len;
    s32 ratio;

    len = func_0206768c(v);
    if (max >= len) {
        return;
    }
    ratio = func_020672f4(max, len);
    v->x  = ((s64) v->x * ratio + 0x800) >> 12;
    v->y  = ((s64) v->y * ratio + 0x800) >> 12;
    v->z  = ((s64) v->z * ratio + 0x800) >> 12;
}
