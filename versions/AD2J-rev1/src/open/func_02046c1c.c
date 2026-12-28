#include "m2c.h"
s32 func_020280ec(s32);
void func_0202520c(s32, s32, s32);
s32 func_02046e24(s32, s32);
s32 func_020351a0(s32);
void func_0204f56c(s32);
s32 func_020280ec(M2C_UNK);
void func_0202520c(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02024de8(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02024ce8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020481c4(M2C_UNK, M2C_UNK);
s32 func_02046e24(M2C_UNK, M2C_UNK);
s32 func_020351a0(M2C_UNK);
void func_0204f56c(M2C_UNK);
void func_02047f5c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02046c1c(s32 arg0) {
    s64 x;
    s32 v;

    x = func_020280ec(arg0);
    v = (s32) ((x * 0x200 + 0x800) >> 12);
    func_0202520c(arg0, 9, v);
    if (func_02046e24(arg0, 1) != 0) {
        return;
    }
    if (func_020351a0(arg0) == 0) {
        return;
    }
    func_0204f56c(arg0);
}
