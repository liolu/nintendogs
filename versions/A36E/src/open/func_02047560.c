#include "m2c.h"

#include "globals.h"
void func_0204824c(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02028114(M2C_UNK);
s32 func_0202507c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0203527c(M2C_UNK);
void func_02035ef8(M2C_UNK);
void func_0202f8c0(M2C_UNK);
void func_02047560(s32 arg0) {
    u32 next;
    u16 lo;
    u16 hi;

    next           = *data_0214b904 * 0x10DCD + 1;
    lo             = next;
    hi             = (u32) lo * 0x32 >> 0x10;
    *data_0214b904 = next;
    func_0204824c(arg0, 8, hi == 0);
}
