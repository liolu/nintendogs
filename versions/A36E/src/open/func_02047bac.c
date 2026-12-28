#include "m2c.h"
s32 func_02028114(M2C_UNK);
s32 func_0202507c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0203527c(M2C_UNK);
void func_02035ef8(M2C_UNK);
void func_0202f8c0(M2C_UNK);
s32 func_02024e30(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02024d30(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020484b0(M2C_UNK, M2C_UNK);
void func_0204824c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02047bac(M2C_UNK arg0) {
    s32 temp_r0;
    s32 v;
    s32 temp_r1;
    s32 w;

    temp_r0 = func_02028114(arg0);
    v       = (s32) (((s64) temp_r0 * 0x5C + 0x800) >> 12);
    if (func_0202507c(arg0, 0x11, 0x25, v) == 0) {
        temp_r1 = func_02028114(arg0);
        w       = (s32) (((s64) temp_r1 * 0x76 + 0x800) >> 12);
        func_0202507c(arg0, 0x2C, 0x46, w);
    }
    if (func_0203527c(arg0) != 0) {
        func_02035ef8(arg0);
        func_0202f8c0(arg0);
    }
}
