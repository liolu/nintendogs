#include "m2c.h"
s32 func_02028124(s32);
void func_02024d40(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201d1f0(M2C_UNK);
void func_02035c98(M2C_UNK, M2C_UNK);
M2C_UNK func_0203567c(M2C_UNK);
void func_0202fcc0(M2C_UNK);
s32 func_0204754c(M2C_UNK, M2C_UNK);
void func_0204fc38(s32);
void func_0201cc94(M2C_UNK arg0) {
    s32 temp_r0;
    s32 v;

    temp_r0 = func_02028124(arg0);
    v       = (s32) (((s64) temp_r0 * 0x102 + 0x800) >> 12);
    func_02024d40(arg0, 0x1E, 0x31, -v);
    func_0201d1f0(arg0);
    func_02035c98(arg0, 1);
    if (func_0203567c(arg0) != 0) {
        func_0202fcc0(arg0);
    }
}
