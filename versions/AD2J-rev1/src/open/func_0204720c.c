#include "m2c.h"

#include "globals.h"

void func_02047f5c(M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_020280ec(M2C_UNK);
void func_0202520c(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02024de8(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02024ce8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020481c4(M2C_UNK, M2C_UNK);
s32 func_02046e24(M2C_UNK, M2C_UNK);
s32 func_020351a0(M2C_UNK);
void func_0204f56c(M2C_UNK);
void func_0204720c(s32 arg0) {
    u32 next;
    u16 lo;
    u16 hi;

    next           = *data_0214b484 * 0x10DCD + 1;
    lo             = next;
    hi             = (u32) lo * 0x32 >> 0x10;
    *data_0214b484 = next;
    func_02047f5c(arg0, 8, hi == 0);
}
