#include "m2c.h"
s32 func_0204754c(M2C_UNK, M2C_UNK);
void func_0204fc38(s32);
s32 func_02028124(s32);
void func_02024d40(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201d1f0(M2C_UNK);
void func_02035c98(M2C_UNK, M2C_UNK);
M2C_UNK func_0203567c(M2C_UNK);
void func_0202fcc0(M2C_UNK);
s32 func_0207887c(s32);
s32 func_02074820(s32);
s32 func_02074724(s32);
void func_0207480c(s32, s32, s32);
void func_0207471c(s32, s32);
void func_02074730(s32, s32);
void func_020746b0(s32, s32);
s32 func_020788bc(s32);
void func_02074314(s32, s32);
M2C_UNK func_0208c7d8(M2C_UNK arg0, s16 arg1) {
    s32 base;
    s32 idx;
    u16 v;

    base = (s32) arg0 + 0xC0;
    idx  = arg1 * 12;
    v    = *(u16 *) (base + idx);
    return func_02078c64(*(M2C_UNK *) (base + idx + ((v ^ 1) << 2) + 4), 0);
}
