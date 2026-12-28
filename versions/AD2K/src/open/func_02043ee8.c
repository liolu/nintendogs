#include "m2c.h"
s32 func_020231f4(M2C_UNK);
void func_02020334(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0203074c(M2C_UNK);
void func_020313c8(M2C_UNK);
void func_0202ad90(M2C_UNK);
void func_0202040c(M2C_UNK, M2C_UNK);
void func_0201ff10(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020200c0(M2C_UNK, M2C_UNK);
s32 func_0202015c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02043750(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02043ee8(M2C_UNK arg0) {
    s32 v;

    v = (s32) (((s64) func_020231f4(arg0) * 0x66 + 0x800) >> 12);
    func_02020334(arg0, 0x15, v);
    if (func_0203074c(arg0) == 0) {
        return;
    }
    func_020313c8(arg0);
    func_0202ad90(arg0);
}
