#include "m2c.h"
s32 func_020365e8(M2C_UNK);
s32 func_02028194(M2C_UNK);
void func_020250fc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020394b8(M2C_UNK);
void func_020276c4(M2C_UNK, M2C_UNK);
void func_020374c0(M2C_UNK, M2C_UNK);
void func_0204bef8(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0204bc20(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020365e8(arg0);
    func_020250fc(arg0, 0x10, 0x26, (s32) (((s64) func_02028194(arg0) * 0x117 + 0x800) >> 12));
    if (temp_r4 != 0) {
        func_020394b8(arg0);
        func_020276c4(temp_r4, arg0 + 0x278);
        func_020374c0(arg0, 0x300);
    }
    func_0204bef8(arg0, temp_r4, 1);
}
