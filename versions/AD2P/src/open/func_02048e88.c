#include "m2c.h"
s32 func_02028124(M2C_UNK);
s32 func_0202508c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02025264(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0203567c(M2C_UNK);
void func_020362f8(M2C_UNK);
void func_0202fcc0(M2C_UNK);
void func_0202533c(M2C_UNK, M2C_UNK);
void func_02024e40(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02024ff0(M2C_UNK, M2C_UNK);
void func_02048680(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02048e88(M2C_UNK arg0) {
    s32 temp_r0;
    s32 v;
    s32 temp_r1;
    s32 w;

    temp_r0 = func_02028124(arg0);
    v       = (s32) (((s64) temp_r0 * 0x28 + 0x800) >> 12);
    if (func_0202508c(arg0, 0xA, 0x14, v) == 0) {
        temp_r1 = func_02028124(arg0);
        w       = (s32) (((s64) temp_r1 * 0x66 + 0x800) >> 12);
        func_02025264(arg0, 0x15, w);
    }
    if (func_0203567c(arg0) != 0) {
        func_020362f8(arg0);
        func_0202fcc0(arg0);
    }
}
