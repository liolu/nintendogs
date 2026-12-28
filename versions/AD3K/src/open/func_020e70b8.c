#include "m2c.h"
s32 func_020be220(M2C_UNK);
void func_0208de48(M2C_UNK);
void func_0208dc4c(M2C_UNK, M2C_UNK, s16, M2C_UNK);
void func_0208dc34(M2C_UNK);
void func_020e70b8(s32 arg0) {
    s32 v;
    s32 w;

    v = func_020be220(0x45);
    func_0208de48(arg0);
    func_0208dc4c(arg0, 0x1D, 1, 0x218);
    w = v - 1;
    func_0208dc4c(arg0, 0x1E, w, 0x218);
    func_0208dc4c(arg0, 0x5E, w, 0x88);
    func_0208dc34(arg0);
}
