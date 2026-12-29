#include "m2c.h"
s32 func_02031a64(s32);
void func_0202e660(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02026b8c(M2C_UNK);
void func_0203f138(M2C_UNK, M2C_UNK);
M2C_UNK func_0203eb18(M2C_UNK);
void func_0203921c(M2C_UNK);
s32 func_0205079c(M2C_UNK, M2C_UNK);
void func_02058ee4(s32);
void func_02026630(M2C_UNK arg0) {
    s32 temp_r0;
    s32 v;

    temp_r0 = func_02031a64(arg0);
    v       = (s32) (((s64) temp_r0 * 0x102 + 0x800) >> 12);
    func_0202e660(arg0, 0x1E, 0x31, -v);
    func_02026b8c(arg0);
    func_0203f138(arg0, 1);
    if (func_0203eb18(arg0) != 0) {
        func_0203921c(arg0);
    }
}
