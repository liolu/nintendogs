#include "m2c.h"
s32 func_020475bc(M2C_UNK, M2C_UNK);
void func_0204fca8(s32);
s32 func_02028194(s32);
void func_02024db0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201d260(M2C_UNK);
void func_02035d08(M2C_UNK, M2C_UNK);
M2C_UNK func_020356ec(M2C_UNK);
void func_0202fd30(M2C_UNK);
s32 func_020788c4(s32);
s32 func_02074868(s32);
s32 func_0207476c(s32);
void func_02074854(s32, s32, s32);
void func_02074764(s32, s32);
void func_02074778(s32, s32);
void func_020746f8(s32, s32);
s32 func_02078904(s32);
void func_0207435c(s32, s32);
M2C_UNK func_0208c974(M2C_UNK arg0, s16 arg1) {
    s32 base;
    s32 idx;
    u16 v;

    base = (s32) arg0 + 0xc4;
    idx  = arg1 * 12;
    v    = *(u16 *) (base + idx);
    return func_02078cac(*(M2C_UNK *) (base + idx + ((v ^ 1) << 2) + 4), 0);
}
