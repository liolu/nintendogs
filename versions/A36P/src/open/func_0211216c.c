#include "m2c.h"

#include "globals.h"
void func_0210f2ec(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);
M2C_UNK func_020c7544(void *, M2C_UNK, M2C_UNK, s32, s32, s32);
void func_020fc594(M2C_UNK, M2C_UNK, M2C_UNK);
void func_021129b4(s32, s32, s32, s32);
void func_02112a50(s32, s32, s32, s32);
void func_0211216c(s32 arg0, s16 arg1) {
    s16 *p;
    s32 i;

    p = (s16 *) ((s32) data_0215be48 + 0x283C + (arg0 << 0xB));
    for (i = 0; i < 0x80; i++) {
        p[2] = arg1;
        p += 8;
    }
}
