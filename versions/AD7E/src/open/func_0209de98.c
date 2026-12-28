#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

s32 func_01ffdb08(s32);
s32 func_0203426c(s32);
void func_020276d8(void *, Vec *);
s32 func_020281a0(s32);
void func_020685f8(Vec *, void *, Vec *);
s32 func_020685b4(Vec *, Vec *);
s32 func_0206805c(s32, s32);

void func_0209de98(s16 *arg0, s16 *arg1, void *arg2, void *arg3, void *arg4) {
    Vec v;
    Vec w;
    s16 i;
    s32 min;
    s32 max;
    s32 f;
    s32 dot1;
    s32 dot2;
    s32 r;

    *arg1 = -1;
    *arg0 = -1;
    min   = 0x64000;
    max   = -0x64000;
    for (i = 0; i < 3; i++) {
        f = func_01ffdb08(i);
        if (f == 0) {
            continue;
        }
        if (func_0203426c(f) != 0) {
            continue;
        }
        func_020276d8((void *) f, &w);
        w.y += (s32) (((s64) func_020281a0(f) * 0x2000 + 0x800) >> 12);
        func_020685f8(&w, arg2, &v);
        dot1 = func_020685b4(&v, (Vec *) arg4);
        dot2 = func_020685b4(&v, (Vec *) arg3);
        r    = func_0206805c(dot1, dot2);
        if (r < min) {
            *arg0 = i;
            min   = r;
        }
        if (r > max) {
            max   = r;
            *arg1 = i;
        }
    }
}
