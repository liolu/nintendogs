#include "m2c.h"
s32 func_020231f4(s32);
void func_0201ff10(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0203074c(M2C_UNK);
void func_02043750(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02043300(M2C_UNK arg0) {
    func_0201ff10(arg0, 0xB, -(s32) (((s64) func_020231f4(arg0) * 0x5D + 0x800) >> 12));
    func_02043750(arg0, 1, func_0203074c(arg0));
}
