#include "m2c.h"
s32 func_0206c878(M2C_UNK);
void func_020fd124(M2C_UNK);
void func_020fcf68(M2C_UNK, M2C_UNK, s16, M2C_UNK);
void func_020fcf50(M2C_UNK);
void func_0210db90(s32 arg0) {
    s32 v;
    s32 w;

    v = func_0206c878(0x45);
    func_020fd124(arg0);
    func_020fcf68(arg0, 0x1D, 1, 0x218);
    w = v - 1;
    func_020fcf68(arg0, 0x1E, w, 0x218);
    func_020fcf68(arg0, 0x5E, w, 0x88);
    func_020fcf50(arg0);
}
