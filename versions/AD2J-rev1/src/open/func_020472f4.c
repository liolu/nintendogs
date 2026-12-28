#include "m2c.h"
s32 func_020280ec(M2C_UNK);
s32 func_02024de8(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02024ce8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020481c4(M2C_UNK, M2C_UNK);
void func_0202520c(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02046e24(M2C_UNK, M2C_UNK);
s32 func_020351a0(M2C_UNK);
void func_0204f56c(M2C_UNK);
void func_02047f5c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020472f4(M2C_UNK arg0) {
    s32 temp_r0;
    s32 v;
    s32 temp_r1;
    s32 w;

    temp_r0 = func_020280ec(arg0);
    v       = -(s32) (((s64) temp_r0 * 0x5D + 0x800) >> 12);
    if (func_02024de8(arg0, 0x16, v) == 0) {
        temp_r1 = func_020280ec(arg0);
        w       = -(s32) (((s64) temp_r1 * 0xBA + 0x800) >> 12);
        func_02024ce8(arg0, 0x17, 0x2C, w);
    }
    func_020481c4(arg0, 1);
}
