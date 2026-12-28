#include "m2c.h"
s32 func_02028124(M2C_UNK);
s32 func_02024e40(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02024d40(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020488e4(M2C_UNK, M2C_UNK);
void func_02025264(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0204754c(M2C_UNK, M2C_UNK);
s32 func_0203567c(M2C_UNK);
void func_0204fc38(M2C_UNK);
void func_02048680(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02047a18(M2C_UNK arg0) {
    s32 temp_r0;
    s32 v;
    s32 temp_r1;
    s32 w;

    temp_r0 = func_02028124(arg0);
    v       = -(s32) (((s64) temp_r0 * 0x5D + 0x800) >> 12);
    if (func_02024e40(arg0, 0x16, v) == 0) {
        temp_r1 = func_02028124(arg0);
        w       = -(s32) (((s64) temp_r1 * 0xBA + 0x800) >> 12);
        func_02024d40(arg0, 0x17, 0x2C, w);
    }
    func_020488e4(arg0, 1);
}
