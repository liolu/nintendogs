#include "m2c.h"

#include "globals.h"
void func_02119170(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);
M2C_UNK func_020b114c(void *, M2C_UNK, M2C_UNK, s32, s32, s32);
void func_02106c68(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0211c818(s32, s32, s32, s32);
void func_0211c8b4(s32, s32, s32, s32);
void func_0211bff0(s32 arg0, s16 arg1) {
    s16 *p;
    s32 i;

    p = (s16 *) ((s32) data_02159f08 + 0x283C + (arg0 << 0xB));
    for (i = 0; i < 0x80; i++) {
        p[2] = arg1;
        p += 8;
    }
}
