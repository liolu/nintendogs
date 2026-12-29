#include "engine.h"
#include "m2c.h"
void func_0207c7f8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_02100308(M2C_UNK);
void func_020acd54(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
void func_0209dbd4(M2C_UNK, void *, M2C_UNK);
s32 func_02012bf8(M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
#pragma opt_strength_reduction off
s32 func_02006dd8(s32 arg0) {
    s64 rounding;
    s64 product;

    if (arg0 <= 0) {
        return 0;
    }
    if (arg0 >= 0x1000) {
        return 0x1000;
    }
    rounding = 0x800;
    product  = (s64) arg0 * arg0;
    return (u64) (product + rounding) >> 0xC;
}
