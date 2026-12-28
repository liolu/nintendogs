#include "m2c.h"
s32 func_020280ec(s32);
void func_02025034(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_02046e24(M2C_UNK, M2C_UNK);
M2C_UNK func_020351a0(M2C_UNK);
void func_0204f56c(M2C_UNK);
s32 func_020280ec(M2C_UNK);
void func_02024ec0(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02046e24(M2C_UNK, M2C_UNK);
s32 func_020351a0(M2C_UNK);
void func_0202f960(M2C_UNK);
void func_02046b94(M2C_UNK arg0) {
    s32 v;

    v = (s32) (((s64) func_020280ec(arg0) * -630 + 0x800) >> 12);
    func_02025034(arg0, 9, 0x11, v);
    if (func_02046e24(arg0, 1) != 0) {
        return;
    }
    if (func_020351a0(arg0) == 0) {
        return;
    }
    func_0204f56c(arg0);
}
