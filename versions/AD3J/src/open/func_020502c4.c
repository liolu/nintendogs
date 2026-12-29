#include "m2c.h"
s32 func_02031a64(M2C_UNK);
void func_0202e9ac(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0205079c(M2C_UNK, M2C_UNK);
s32 func_0203eb18(M2C_UNK);
void func_02058ee4(M2C_UNK);
s32 func_02031a64(s32);
M2C_UNK func_0205079c(M2C_UNK, M2C_UNK);
M2C_UNK func_0203eb18(M2C_UNK);
void func_0202e838(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020392d8(M2C_UNK);
void func_020502c4(M2C_UNK arg0) {
    s32 v;

    v = (s32) (((s64) func_02031a64(arg0) * 0x117 + 0x800) >> 12);
    func_0202e9ac(arg0, 0x10, 0x26, v);
    if (func_0205079c(arg0, 1) != 0) {
        return;
    }
    if (func_0203eb18(arg0) == 0) {
        return;
    }
    func_02058ee4(arg0);
}
