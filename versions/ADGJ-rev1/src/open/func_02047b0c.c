#include "m2c.h"
s32 func_020280ec(s32);
void func_02024de8(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020351a0(M2C_UNK);
void func_02047f5c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02047b0c(M2C_UNK arg0) {
    func_02024de8(arg0, 0xB, -(s32) (((s64) func_020280ec(arg0) * 0x5D + 0x800) >> 12));
    func_02047f5c(arg0, 1, func_020351a0(arg0));
}
