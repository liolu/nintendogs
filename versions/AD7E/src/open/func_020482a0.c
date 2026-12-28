#include "m2c.h"
s32 func_02028194(s32);
void func_02024eb0(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020356ec(M2C_UNK);
void func_020486f0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020482a0(M2C_UNK arg0) {
    func_02024eb0(arg0, 0xB, -(s32) (((s64) func_02028194(arg0) * 0x5D + 0x800) >> 12));
    func_020486f0(arg0, 1, func_020356ec(arg0));
}
