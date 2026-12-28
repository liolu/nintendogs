#include "m2c.h"
s32 func_02028124(M2C_UNK);
void func_0202508c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0204754c(M2C_UNK, M2C_UNK);
s32 func_0203567c(M2C_UNK);
void func_0204fc38(M2C_UNK);
s32 func_02028124(s32);
M2C_UNK func_0204754c(M2C_UNK, M2C_UNK);
M2C_UNK func_0203567c(M2C_UNK);
void func_02024f18(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0202fd7c(M2C_UNK);
void func_02047074(M2C_UNK arg0) {
    s32 v;

    v = (s32) (((s64) func_02028124(arg0) * 0x117 + 0x800) >> 12);
    func_0202508c(arg0, 0x10, 0x26, v);
    if (func_0204754c(arg0, 1) != 0) {
        return;
    }
    if (func_0203567c(arg0) == 0) {
        return;
    }
    func_0204fc38(arg0);
}
