#include "m2c.h"
s32 func_02028194(M2C_UNK);
void func_020253ac(M2C_UNK, M2C_UNK);
s32 func_020356ec(M2C_UNK);
void func_02036368(M2C_UNK);
void func_0202fd30(M2C_UNK);
void func_02024eb0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02025060(M2C_UNK, M2C_UNK);
void func_020252d4(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020250fc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020486f0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020483f0(M2C_UNK arg0) {
    s32 v;

    v = (s32) (((s64) func_02028194(arg0) * 0x6D + 0x800) >> 12);
    func_020253ac(arg0, v);
    if (func_020356ec(arg0) == 0) {
        return;
    }
    func_02036368(arg0);
    func_0202fd30(arg0);
}
