#include "m2c.h"
s32 func_020231f4(s32);
void func_0201fe10(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020182c0(M2C_UNK);
void func_02030d68(M2C_UNK, M2C_UNK);
M2C_UNK func_0203074c(M2C_UNK);
void func_0202ad90(M2C_UNK);
s32 func_0204261c(M2C_UNK, M2C_UNK);
void func_0204ad08(s32);
void func_02017d64(M2C_UNK arg0) {
    s32 temp_r0;
    s32 v;

    temp_r0 = func_020231f4(arg0);
    v       = (s32) (((s64) temp_r0 * 0x102 + 0x800) >> 12);
    func_0201fe10(arg0, 0x1E, 0x31, -v);
    func_020182c0(arg0);
    func_02030d68(arg0, 1);
    if (func_0203074c(arg0) != 0) {
        func_0202ad90(arg0);
    }
}
