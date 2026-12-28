#include "m2c.h"
s32 func_02028194(M2C_UNK);
s32 func_02024eb0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02024db0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02048954(M2C_UNK, M2C_UNK);
void func_020252d4(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020475bc(M2C_UNK, M2C_UNK);
s32 func_020356ec(M2C_UNK);
void func_0204fca8(M2C_UNK);
void func_020486f0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02047a88(M2C_UNK arg0) {
    s32 temp_r0;
    s32 v;
    s32 temp_r1;
    s32 w;

    temp_r0 = func_02028194(arg0);
    v       = -(s32) (((s64) temp_r0 * 0x5D + 0x800) >> 12);
    if (func_02024eb0(arg0, 0x16, v) == 0) {
        temp_r1 = func_02028194(arg0);
        w       = -(s32) (((s64) temp_r1 * 0xBA + 0x800) >> 12);
        func_02024db0(arg0, 0x17, 0x2C, w);
    }
    func_02048954(arg0, 1);
}
