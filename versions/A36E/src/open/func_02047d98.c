#include "m2c.h"

#include "globals.h"
void func_0204824c(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02028114(M2C_UNK);
s32 func_02024e30(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02024d30(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020484b0(M2C_UNK, M2C_UNK);
s32 func_0202507c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0203527c(M2C_UNK);
void func_02035ef8(M2C_UNK);
void func_0202f8c0(M2C_UNK);
void func_02047d98(s32 arg0) {
    s32 t;
    s32 c;

    t              = (*data_0214b904 * 0x10DCD) + 1;
    c              = (u16) ((u32) ((u16) t * 0x32) >> 0x10) == 0;
    *data_0214b904 = t;
    func_0204824c(arg0, 1, c);
}
