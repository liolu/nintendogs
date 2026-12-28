#include "m2c.h"
s64 func_0207c550();
void func_0207c5e0();
s32 func_02094630();
void func_0209464c();
void func_020941d4();
M2C_UNK func_0201f13c(M2C_UNK arg0, M2C_UNK arg1);
s32 func_01ffd77c(s32);
void *func_020869ec(s32 arg0, s32 arg1);
void func_020ed000(s32 arg0);
void func_020ec814(void *arg0);
void func_020eced4(void);
void func_020ed870(void);
s32 func_02004e04(s32 *arg0, s32 *arg1, s32 *arg2) {
    s32 x  = (s32) (((s64) arg0[0] * arg1[0] + 0x800) >> 12) + (s32) (((s64) arg0[2] * arg1[2] + 0x800) >> 12);
    s32 y  = (s32) (((s64) arg0[0] * arg2[0] + 0x800) >> 12) + (s32) (((s64) arg0[2] * arg2[2] + 0x800) >> 12);
    s32 px = 0;
    s32 py;

    if (x > 0) {
        px = 1;
    } else {
        x = -x;
    }
    if (y > 0) {
        py = 1;
    } else {
        py = 0;
        y  = -y;
    }
    if (x > y) {
        return px ? 0 : 3;
    }
    return py ? 1 : 2;
}
