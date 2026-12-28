#include "m2c.h"
s32 func_020231f4(M2C_UNK);
s32 func_0201fe10(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02016e7c(M2C_UNK arg0, s32 arg1) {
    s32 temp;
    s32 v;

    temp = func_020231f4(arg0);
    v    = (s32) (((s64) temp * 0xA3 + 0x800) >> 12);
    if (func_0201fe10(arg0, 0xB, 0x24, arg1 * v) != 0) {
        return;
    }
    temp = func_020231f4(arg0);
    v    = (s32) (((s64) temp * 0x5E + 0x800) >> 12);
    func_0201fe10(arg0, 0x2E, 0x50, arg1 * v);
}
