#include "m2c.h"
s64 func_02081348();
void func_020813d8();
s32 func_020c8e48();
void func_020c8e64();
void func_020c8a04();
M2C_UNK func_02024028(M2C_UNK arg0, M2C_UNK arg1);
s32 func_01ffda04(s32);
void *func_02003844(s32 arg0, s32 arg1);
void func_020d9c64(s32 arg0);
void func_020d9478(void *arg0);
void func_020d9b38(void);
void func_020da4bc(void);
s32 func_02009c88(s32 *arg0, s32 *arg1, s32 *arg2) {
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
