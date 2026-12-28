#include "m2c.h"

#include "globals.h"
void func_0210fa24(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);
M2C_UNK func_020c7850(void *, M2C_UNK, M2C_UNK, s32, s32, s32);
void func_020fc890(M2C_UNK, M2C_UNK, M2C_UNK);
void func_021130a8(s32, s32, s32, s32);
void func_02113144(s32, s32, s32, s32);
void func_02112898(s32 arg0, s16 arg1) {
    s16 *p;
    s32 i;

    p = (s16 *) ((s32) data_0215bd78 + 0x2840 + (arg0 << 0xB));
    for (i = 0; i < 0x80; i++) {
        p[2] = arg1;
        p += 8;
    }
}
