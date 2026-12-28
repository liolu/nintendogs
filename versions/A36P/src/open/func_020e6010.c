#include "m2c.h"
s32 func_020bd158(M2C_UNK);
void func_0208d564(M2C_UNK);
void func_0208d3a0(M2C_UNK, M2C_UNK, s16, M2C_UNK);
void func_0208d388(M2C_UNK);
void func_020e6010(s32 arg0) {
    s32 v;
    s32 w;

    v = func_020bd158(0x45);
    func_0208d564(arg0);
    func_0208d3a0(arg0, 0x1D, 1, 0x218);
    w = v - 1;
    func_0208d3a0(arg0, 0x1E, w, 0x218);
    func_0208d3a0(arg0, 0x5E, w, 0x88);
    func_0208d388(arg0);
}
