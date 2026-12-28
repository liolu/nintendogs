#include "m2c.h"
s32 func_02031a64(s32);
void func_0202eb84(s32, s32, s32);
s32 func_0205079c(s32, s32);
s32 func_0203eb18(s32);
void func_02058ee4(s32);
s32 func_02031a64(M2C_UNK);
void func_0202eb84(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0202e760(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0202e660(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02051b3c(M2C_UNK, M2C_UNK);
s32 func_0205079c(M2C_UNK, M2C_UNK);
s32 func_0203eb18(M2C_UNK);
void func_02058ee4(M2C_UNK);
void func_020518d4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02050594(s32 arg0) {
    s64 x;
    s32 v;

    x = func_02031a64(arg0);
    v = (s32) ((x * 0x200 + 0x800) >> 12);
    func_0202eb84(arg0, 9, v);
    if (func_0205079c(arg0, 1) != 0) {
        return;
    }
    if (func_0203eb18(arg0) == 0) {
        return;
    }
    func_02058ee4(arg0);
}
