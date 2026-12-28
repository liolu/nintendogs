#include "m2c.h"

#include "globals.h"
void func_02048680(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02028124(M2C_UNK);
s32 func_0202508c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0203567c(M2C_UNK);
void func_020362f8(M2C_UNK);
void func_0202fcc0(M2C_UNK);
void func_02047994(s32 arg0) {
    u32 next;
    u16 lo;
    u16 hi;

    next           = *data_0214f384 * 0x10DCD + 1;
    lo             = next;
    hi             = (u32) lo * 0x32 >> 0x10;
    *data_0214f384 = next;
    func_02048680(arg0, 8, hi == 0);
}
