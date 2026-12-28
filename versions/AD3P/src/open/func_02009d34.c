#include "m2c.h"
s64 func_02081268();
void func_020812f8();
s32 func_020934d8();
void func_020934f4();
void func_0209307c();
M2C_UNK func_0202406c(M2C_UNK arg0, M2C_UNK arg1);
s32 func_01ffdb08(s32);
void *func_020038b8(s32 arg0, s32 arg1);
void func_020ebfb4(s32 arg0);
void func_020eb7c8(void *arg0);
void func_020ebe88(void);
void func_020ec824(void);
s32 func_02009d34(s32 *arg0, s32 *arg1, s32 *arg2) {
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
