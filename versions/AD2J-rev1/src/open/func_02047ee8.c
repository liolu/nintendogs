#include "m2c.h"

#include "globals.h"
void func_02047f5c(M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_020280ec(M2C_UNK);
void func_020252e4(M2C_UNK, M2C_UNK);
void func_02024de8(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02024f98(M2C_UNK, M2C_UNK);
void func_0202520c(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02025034(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020351a0(M2C_UNK);
void func_02035e20(M2C_UNK);
void func_0202f8a4(M2C_UNK);
void func_02047ee8(s32 arg0) {
    s32 t;
    s32 c;

    t              = (*data_0214b484 * 0x10DCD) + 1;
    c              = (u16) ((u32) ((u16) t * 0x32) >> 0x10) == 0;
    *data_0214b484 = t;
    func_02047f5c(arg0, 0, c);
}
