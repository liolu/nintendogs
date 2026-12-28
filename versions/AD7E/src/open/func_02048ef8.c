#include "m2c.h"
s32 func_02028194(M2C_UNK);
s32 func_020250fc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020252d4(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020356ec(M2C_UNK);
void func_02036368(M2C_UNK);
void func_0202fd30(M2C_UNK);
void func_020253ac(M2C_UNK, M2C_UNK);
void func_02024eb0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02025060(M2C_UNK, M2C_UNK);
void func_020486f0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02048ef8(M2C_UNK arg0) {
    s32 temp_r0;
    s32 v;
    s32 temp_r1;
    s32 w;

    temp_r0 = func_02028194(arg0);
    v       = (s32) (((s64) temp_r0 * 0x28 + 0x800) >> 12);
    if (func_020250fc(arg0, 0xA, 0x14, v) == 0) {
        temp_r1 = func_02028194(arg0);
        w       = (s32) (((s64) temp_r1 * 0x66 + 0x800) >> 12);
        func_020252d4(arg0, 0x15, w);
    }
    if (func_020356ec(arg0) != 0) {
        func_02036368(arg0);
        func_0202fd30(arg0);
    }
}
