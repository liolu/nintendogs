#include "m2c.h"

#include "globals.h"
void func_0211186c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);
M2C_UNK func_020c860c(void *, M2C_UNK, M2C_UNK, s32, s32, s32);
void func_020fd60c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02114ef0(s32, s32, s32, s32);
void func_02114f8c(s32, s32, s32, s32);
void func_021146e0(s32 arg0, s16 arg1) {
    s16 *p;
    s32 i;

    p = (s16 *) ((s32) data_0215ec98 + 0x2840 + (arg0 << 0xB));
    for (i = 0; i < 0x80; i++) {
        p[2] = arg1;
        p += 8;
    }
}
