#include "m2c.h"
s32 func_020231f4(M2C_UNK);
s32 func_0201ff10(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201fe10(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020439b4(M2C_UNK, M2C_UNK);
void func_02020334(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0204261c(M2C_UNK, M2C_UNK);
s32 func_0203074c(M2C_UNK);
void func_0204ad08(M2C_UNK);
void func_02043750(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02042ae8(M2C_UNK arg0) {
    s32 temp_r0;
    s32 v;
    s32 temp_r1;
    s32 w;

    temp_r0 = func_020231f4(arg0);
    v       = -(s32) (((s64) temp_r0 * 0x5D + 0x800) >> 12);
    if (func_0201ff10(arg0, 0x16, v) == 0) {
        temp_r1 = func_020231f4(arg0);
        w       = -(s32) (((s64) temp_r1 * 0xBA + 0x800) >> 12);
        func_0201fe10(arg0, 0x17, 0x2C, w);
    }
    func_020439b4(arg0, 1);
}
