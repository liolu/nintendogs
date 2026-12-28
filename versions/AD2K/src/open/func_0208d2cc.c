#include "m2c.h"
s32 func_0204261c(M2C_UNK, M2C_UNK);
void func_0204ad08(s32);
s32 func_020231f4(s32);
void func_0201fe10(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020182c0(M2C_UNK);
void func_02030d68(M2C_UNK, M2C_UNK);
M2C_UNK func_0203074c(M2C_UNK);
void func_0202ad90(M2C_UNK);
s32 func_02073924(s32);
s32 func_0206f8c8(s32);
s32 func_0206f7cc(s32);
void func_0206f8b4(s32, s32, s32);
void func_0206f7c4(s32, s32);
void func_0206f7d8(s32, s32);
void func_0206f758(s32, s32);
s32 func_02073964(s32);
void func_0206f3bc(s32, s32);
M2C_UNK func_0208d2cc(M2C_UNK arg0, s16 arg1) {
    s32 base;
    s32 idx;
    u16 v;

    base = (s32) arg0 + 0xc4;
    idx  = arg1 * 12;
    v    = *(u16 *) (base + idx);
    return func_02073d0c(*(M2C_UNK *) (base + idx + ((v ^ 1) << 2) + 4), 0);
}
