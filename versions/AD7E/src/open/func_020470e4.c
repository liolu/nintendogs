#include "m2c.h"
s32 func_02028194(M2C_UNK);
void func_020250fc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020475bc(M2C_UNK, M2C_UNK);
s32 func_020356ec(M2C_UNK);
void func_0204fca8(M2C_UNK);
s32 func_02028194(s32);
M2C_UNK func_020475bc(M2C_UNK, M2C_UNK);
M2C_UNK func_020356ec(M2C_UNK);
void func_02024f88(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0202fdec(M2C_UNK);
void func_020470e4(M2C_UNK arg0) {
    s32 v;

    v = (s32) (((s64) func_02028194(arg0) * 0x117 + 0x800) >> 12);
    func_020250fc(arg0, 0x10, 0x26, v);
    if (func_020475bc(arg0, 1) != 0) {
        return;
    }
    if (func_020356ec(arg0) == 0) {
        return;
    }
    func_0204fca8(arg0);
}
