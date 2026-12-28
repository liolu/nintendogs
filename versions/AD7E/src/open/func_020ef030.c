#include "m2c.h"

#include "globals.h"
void func_020ec1bc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);
M2C_UNK func_0209c4a8(void *, M2C_UNK, M2C_UNK, s32, s32, s32);
void func_020d9074(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ef840(s32, s32, s32, s32);
void func_020ef8dc(s32, s32, s32, s32);
void func_020ef030(s32 arg0, s16 arg1) {
    s16 *p;
    s32 i;

    p = (s16 *) ((s32) data_0215b8b4 + 0x2840 + (arg0 << 0xB));
    for (i = 0; i < 0x80; i++) {
        p[2] = arg1;
        p += 8;
    }
}
