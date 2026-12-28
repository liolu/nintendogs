#include "m2c.h"
s32 func_020280ec(M2C_UNK);
s32 func_02024ce8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201bdd0(M2C_UNK arg0, s32 arg1) {
    s32 temp;
    s32 v;

    temp = func_020280ec(arg0);
    v    = (s32) (((s64) temp * 0xA3 + 0x800) >> 12);
    if (func_02024ce8(arg0, 0xB, 0x24, arg1 * v) != 0) {
        return;
    }
    temp = func_020280ec(arg0);
    v    = (s32) (((s64) temp * 0x5E + 0x800) >> 12);
    func_02024ce8(arg0, 0x2E, 0x50, arg1 * v);
}
