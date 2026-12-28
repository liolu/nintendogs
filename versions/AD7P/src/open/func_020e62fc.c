#include "m2c.h"
s32 func_020bd464(M2C_UNK);
void func_0208d4b8(M2C_UNK);
void func_0208d2f4(M2C_UNK, M2C_UNK, s16, M2C_UNK);
void func_0208d2dc(M2C_UNK);
void func_020e62fc(s32 arg0) {
    s32 v;
    s32 w;

    v = func_020bd464(0x45);
    func_0208d4b8(arg0);
    func_0208d2f4(arg0, 0x1D, 1, 0x218);
    w = v - 1;
    func_0208d2f4(arg0, 0x1E, w, 0x218);
    func_0208d2f4(arg0, 0x5E, w, 0x88);
    func_0208d2dc(arg0);
}
