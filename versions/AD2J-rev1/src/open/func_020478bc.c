#include "m2c.h"
s32 func_020280ec(M2C_UNK);
s32 func_02025034(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020351a0(M2C_UNK);
void func_02035e20(M2C_UNK);
void func_0202f8a4(M2C_UNK);
s32 func_02024de8(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02024ce8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020481c4(M2C_UNK, M2C_UNK);
void func_02047f5c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020478bc(M2C_UNK arg0) {
    s32 temp_r0;
    s32 v;
    s32 temp_r1;
    s32 w;

    temp_r0 = func_020280ec(arg0);
    v       = (s32) (((s64) temp_r0 * 0x5C + 0x800) >> 12);
    if (func_02025034(arg0, 0x11, 0x25, v) == 0) {
        temp_r1 = func_020280ec(arg0);
        w       = (s32) (((s64) temp_r1 * 0x76 + 0x800) >> 12);
        func_02025034(arg0, 0x2C, 0x46, w);
    }
    if (func_020351a0(arg0) != 0) {
        func_02035e20(arg0);
        func_0202f8a4(arg0);
    }
}
