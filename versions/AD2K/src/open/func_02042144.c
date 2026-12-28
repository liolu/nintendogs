#include "m2c.h"
s32 func_020231f4(M2C_UNK);
void func_0202015c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0204261c(M2C_UNK, M2C_UNK);
s32 func_0203074c(M2C_UNK);
void func_0204ad08(M2C_UNK);
s32 func_020231f4(s32);
M2C_UNK func_0204261c(M2C_UNK, M2C_UNK);
M2C_UNK func_0203074c(M2C_UNK);
void func_0201ffe8(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0202ae4c(M2C_UNK);
void func_02042144(M2C_UNK arg0) {
    s32 v;

    v = (s32) (((s64) func_020231f4(arg0) * 0x117 + 0x800) >> 12);
    func_0202015c(arg0, 0x10, 0x26, v);
    if (func_0204261c(arg0, 1) != 0) {
        return;
    }
    if (func_0203074c(arg0) == 0) {
        return;
    }
    func_0204ad08(arg0);
}
