#include "m2c.h"
s32 func_020280ec(s32);
void func_02024ce8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201d214(M2C_UNK);
void func_020357c0(M2C_UNK, M2C_UNK);
M2C_UNK func_020351a0(M2C_UNK);
void func_0202f8a4(M2C_UNK);
s32 func_02046e24(M2C_UNK, M2C_UNK);
void func_0204f56c(s32);
void func_0201ccb8(M2C_UNK arg0) {
    s32 temp_r0;
    s32 v;

    temp_r0 = func_020280ec(arg0);
    v       = (s32) (((s64) temp_r0 * 0x102 + 0x800) >> 12);
    func_02024ce8(arg0, 0x1E, 0x31, -v);
    func_0201d214(arg0);
    func_020357c0(arg0, 1);
    if (func_020351a0(arg0) != 0) {
        func_0202f8a4(arg0);
    }
}
