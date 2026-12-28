#include "m2c.h"
s32 func_02028114(M2C_UNK);
void func_02024f08(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02047118(M2C_UNK, M2C_UNK);
s32 func_0203527c(M2C_UNK);
void func_0204f804(M2C_UNK);
void func_0202507c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0202f97c(M2C_UNK);
void func_02046d7c(M2C_UNK arg0) {
    s32 v;

    v = (s32) (((s64) func_02028114(arg0) * 0x1EB + 0x800) >> 12);
    func_02024f08(arg0, 1, -v);
    if (func_02047118(arg0, 1) != 0) {
        return;
    }
    if (func_0203527c(arg0) == 0) {
        return;
    }
    func_0204f804(arg0);
}
