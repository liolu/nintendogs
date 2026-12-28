#include "m2c.h"
s32 func_0206c878(M2C_UNK);
void func_020fd128(M2C_UNK);
void func_020fcf6c(M2C_UNK, M2C_UNK, s16, M2C_UNK);
void func_020fcf54(M2C_UNK);
void func_0210db98(s32 arg0) {
    s32 v;
    s32 w;

    v = func_0206c878(0x45);
    func_020fd128(arg0);
    func_020fcf6c(arg0, 0x1D, 1, 0x218);
    w = v - 1;
    func_020fcf6c(arg0, 0x1E, w, 0x218);
    func_020fcf6c(arg0, 0x5E, w, 0x88);
    func_020fcf54(arg0);
}
