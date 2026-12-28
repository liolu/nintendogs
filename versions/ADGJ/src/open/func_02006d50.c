#include "engine.h"
#include "m2c.h"
void func_0207c7f8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_02100308(M2C_UNK);
void func_020acd54(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
void func_0209dbd4(M2C_UNK, void *, M2C_UNK);
s32 func_02012bf8(M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
s32 func_02006d50(s32 arg0) {
    s64 p;

    if (arg0 <= 0) {
        return 0;
    }
    if (arg0 >= 0x1000) {
        return 0x1000;
    }
    p = ((s64) arg0 * arg0 + 0x800) >> 12;
    p = (s64) arg0 * (s32) p + 0x800;
    return (s32) (p >> 12);
}
