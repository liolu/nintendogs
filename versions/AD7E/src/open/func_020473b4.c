#include "m2c.h"
s32 func_02028194(s32);
void func_020252d4(s32, s32, s32);
s32 func_020475bc(s32, s32);
s32 func_020356ec(s32);
void func_0204fca8(s32);
s32 func_02028194(M2C_UNK);
void func_020252d4(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02024eb0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02024db0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02048954(M2C_UNK, M2C_UNK);
s32 func_020475bc(M2C_UNK, M2C_UNK);
s32 func_020356ec(M2C_UNK);
void func_0204fca8(M2C_UNK);
void func_020486f0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020473b4(s32 arg0) {
    s64 x;
    s32 v;

    x = func_02028194(arg0);
    v = (s32) ((x * 0x200 + 0x800) >> 12);
    func_020252d4(arg0, 9, v);
    if (func_020475bc(arg0, 1) != 0) {
        return;
    }
    if (func_020356ec(arg0) == 0) {
        return;
    }
    func_0204fca8(arg0);
}
