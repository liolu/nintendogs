#include "m2c.h"
s32 func_021070e0(M2C_UNK);
void func_020c2fcc(M2C_UNK);
void func_020c2e10(M2C_UNK, M2C_UNK, s16, M2C_UNK);
void func_020c2df8(M2C_UNK);
void func_020d3d34(s32 arg0) {
    s32 v;
    s32 w;

    v = func_021070e0(0x45);
    func_020c2fcc(arg0);
    func_020c2e10(arg0, 0x1D, 1, 0x218);
    w = v - 1;
    func_020c2e10(arg0, 0x1E, w, 0x218);
    func_020c2e10(arg0, 0x5E, w, 0x88);
    func_020c2df8(arg0);
}
