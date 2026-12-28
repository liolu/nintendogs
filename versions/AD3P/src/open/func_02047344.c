#include "m2c.h"
s32 func_02028124(s32);
void func_02025264(s32, s32, s32);
s32 func_0204754c(s32, s32);
s32 func_0203567c(s32);
void func_0204fc38(s32);
s32 func_02028124(M2C_UNK);
void func_02025264(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02024e40(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02024d40(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020488e4(M2C_UNK, M2C_UNK);
s32 func_0204754c(M2C_UNK, M2C_UNK);
s32 func_0203567c(M2C_UNK);
void func_0204fc38(M2C_UNK);
void func_02048680(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02047344(s32 arg0) {
    s64 x;
    s32 v;

    x = func_02028124(arg0);
    v = (s32) ((x * 0x200 + 0x800) >> 12);
    func_02025264(arg0, 9, v);
    if (func_0204754c(arg0, 1) != 0) {
        return;
    }
    if (func_0203567c(arg0) == 0) {
        return;
    }
    func_0204fc38(arg0);
}
