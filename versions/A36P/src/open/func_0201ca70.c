#include "m2c.h"
s32 func_02028124(M2C_UNK);
s32 func_02024e40(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02024d40(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201d1f0(M2C_UNK);
void func_02035c98(M2C_UNK, M2C_UNK);
s32 func_0203567c(M2C_UNK);
void func_0202fcc0(M2C_UNK);
void func_0201ca70(M2C_UNK arg0) {
    s32 temp_r0;
    s32 v;
    s32 temp_r1;
    s32 w;

    temp_r0 = func_02028124(arg0);
    v       = -(s32) (((s64) temp_r0 * 0xA3 + 0x800) >> 12);
    if (func_02024d40(arg0, 0xB, 0x24, v) == 0) {
        temp_r1 = func_02028124(arg0);
        w       = -(s32) (((s64) temp_r1 * 0x5E + 0x800) >> 12);
        func_02024d40(arg0, 0x2E, 0x50, w);
    }
    func_0201d1f0(arg0);
    func_02035c98(arg0, 1);
    if (func_0203567c(arg0) != 0) {
        func_0202fcc0(arg0);
    }
}
