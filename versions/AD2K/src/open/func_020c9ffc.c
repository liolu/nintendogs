#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

s32 func_01ffd77c(s32);
s32 func_0202f2cc(s32);
void func_02022738(void *, Vec *);
s32 func_02023200(s32);
void func_02063658(Vec *, void *, Vec *);
s32 func_02063614(Vec *, Vec *);
s32 func_020630bc(s32, s32);

void func_020c9ffc(s16 *arg0, s16 *arg1, void *arg2, void *arg3, void *arg4) {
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
        f = func_01ffd77c(i);
        if (f == 0) {
            continue;
        }
        if (func_0202f2cc(f) != 0) {
            continue;
        }
        func_02022738((void *) f, &w);
        w.y += (s32) (((s64) func_02023200(f) * 0x2000 + 0x800) >> 12);
        func_02063658(&w, arg2, &v);
        dot1 = func_02063614(&v, (Vec *) arg4);
        dot2 = func_02063614(&v, (Vec *) arg3);
        r    = func_020630bc(dot1, dot2);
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
