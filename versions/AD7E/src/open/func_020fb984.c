#include "m2c.h"
s32 func_020920bc(M2C_UNK);
void func_020b4040(M2C_UNK);
void func_020b3e7c(M2C_UNK, M2C_UNK, s16, M2C_UNK);
void func_020b3e64(M2C_UNK);
void func_020fb984(s32 arg0) {
    s32 v;
    s32 w;

    v = func_020920bc(0x45);
    func_020b4040(arg0);
    func_020b3e7c(arg0, 0x1D, 1, 0x218);
    w = v - 1;
    func_020b3e7c(arg0, 0x1E, w, 0x218);
    func_020b3e7c(arg0, 0x5E, w, 0x88);
    func_020b3e64(arg0);
}
