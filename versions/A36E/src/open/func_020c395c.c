#include "m2c.h"
s32 func_021043c8(M2C_UNK);
void func_0208ad7c(M2C_UNK);
void func_0208abc0(M2C_UNK, M2C_UNK, s16, M2C_UNK);
void func_0208aba8(M2C_UNK);
void func_020c395c(s32 arg0) {
    s32 v;
    s32 w;

    v = func_021043c8(0x45);
    func_0208ad7c(arg0);
    func_0208abc0(arg0, 0x1D, 1, 0x218);
    w = v - 1;
    func_0208abc0(arg0, 0x1E, w, 0x218);
    func_0208abc0(arg0, 0x5E, w, 0x88);
    func_0208aba8(arg0);
}
