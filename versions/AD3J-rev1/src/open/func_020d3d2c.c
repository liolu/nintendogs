#include "m2c.h"
s32 func_021070d8(M2C_UNK);
void func_020c2fc8(M2C_UNK);
void func_020c2e0c(M2C_UNK, M2C_UNK, s16, M2C_UNK);
void func_020c2df4(M2C_UNK);
void func_020d3d2c(s32 arg0) {
    s32 v;
    s32 w;

    v = func_021070d8(0x45);
    func_020c2fc8(arg0);
    func_020c2e0c(arg0, 0x1D, 1, 0x218);
    w = v - 1;
    func_020c2e0c(arg0, 0x1E, w, 0x218);
    func_020c2e0c(arg0, 0x5E, w, 0x88);
    func_020c2df4(arg0);
}
