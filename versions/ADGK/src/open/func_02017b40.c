#include "m2c.h"
s32 func_020231f4(M2C_UNK);
s32 func_0201ff10(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0201fe10(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020182c0(M2C_UNK);
void func_02030d68(M2C_UNK, M2C_UNK);
s32 func_0203074c(M2C_UNK);
void func_0202ad90(M2C_UNK);
void func_02017b40(M2C_UNK arg0) {
    s32 temp_r0;
    s32 v;
    s32 temp_r1;
    s32 w;

    temp_r0 = func_020231f4(arg0);
    v       = -(s32) (((s64) temp_r0 * 0xA3 + 0x800) >> 12);
    if (func_0201fe10(arg0, 0xB, 0x24, v) == 0) {
        temp_r1 = func_020231f4(arg0);
        w       = -(s32) (((s64) temp_r1 * 0x5E + 0x800) >> 12);
        func_0201fe10(arg0, 0x2E, 0x50, w);
    }
    func_020182c0(arg0);
    func_02030d68(arg0, 1);
    if (func_0203074c(arg0) != 0) {
        func_0202ad90(arg0);
    }
}
