#include "m2c.h"

#include "globals.h"

void func_02043750(M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_020231f4(M2C_UNK);
void func_02020334(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0201ff10(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201fe10(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020439b4(M2C_UNK, M2C_UNK);
s32 func_0204261c(M2C_UNK, M2C_UNK);
s32 func_0203074c(M2C_UNK);
void func_0204ad08(M2C_UNK);
void func_02042a00(s32 arg0) {
    u32 next;
    u16 lo;
    u16 hi;

    next           = *data_02151e84 * 0x10DCD + 1;
    lo             = next;
    hi             = (u32) lo * 0x32 >> 0x10;
    *data_02151e84 = next;
    func_02043750(arg0, 8, hi == 0);
}
