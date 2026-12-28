#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

extern void *func_01ffda04(s32 arg0);
extern s32 func_02033de0(void);
extern void func_02027630(void *arg0, void *arg1);
extern void func_02069668(void *arg0, Vec *arg1, Vec *arg2);
extern s32 func_0206907c(s32 arg0);

s32 func_02112b88(Vec *v) {
    u8 buf[0x10];
    s16 i;
    s32 count;
    void *p;
    s32 r;

    count = 0;
    v->x  = 0;
    v->y  = 0;
    v->z  = 0;
    for (i = 0; i < 3; i++) {
        p = func_01ffda04(i);
        if (p != 0 && func_02033de0() == 0) {
            func_02027630(p, buf);
            func_02069668(buf, v, v);
            count++;
        }
    }
    if (count > 0) {
        r    = func_0206907c(count << 12);
        v->x = ((s64) v->x * r + 0x800) >> 12;
        v->y = ((s64) v->y * r + 0x800) >> 12;
        v->z = ((s64) v->z * r + 0x800) >> 12;
    }
    return count;
}
