#include "m2c.h"
s32 func_020231f4(s32);
void func_02020334(s32, s32, s32);
s32 func_0204261c(s32, s32);
s32 func_0203074c(s32);
void func_0204ad08(s32);
s32 func_020231f4(M2C_UNK);
void func_02020334(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0201ff10(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201fe10(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020439b4(M2C_UNK, M2C_UNK);
s32 func_0204261c(M2C_UNK, M2C_UNK);
s32 func_0203074c(M2C_UNK);
void func_0204ad08(M2C_UNK);
void func_02043750(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02042414(s32 arg0) {
    s64 x;
    s32 v;

    x = func_020231f4(arg0);
    v = (s32) ((x * 0x200 + 0x800) >> 12);
    func_02020334(arg0, 9, v);
    if (func_0204261c(arg0, 1) != 0) {
        return;
    }
    if (func_0203074c(arg0) == 0) {
        return;
    }
    func_0204ad08(arg0);
}
