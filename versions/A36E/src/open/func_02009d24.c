#include "m2c.h"
s64 func_02080634();
void func_020806c4();
s32 func_02090c54();
void func_02090c70();
void func_02090810();
M2C_UNK func_0202405c(M2C_UNK arg0, M2C_UNK arg1);
s32 func_01ffdb08(s32);
void *func_020038a8(s32 arg0, s32 arg1);
void func_020c9894(s32 arg0);
void func_020c90a8(void *arg0);
void func_020c9768(void);
void func_020ca104(void);
s32 func_02009d24(s32 *arg0, s32 *arg1, s32 *arg2) {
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
