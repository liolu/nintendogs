#include "m2c.h"
void func_0206cfac(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020289d0(void *, M2C_UNK, M2C_UNK);
s32 func_0202cd10(void *, M2C_UNK);
void *func_0203541c(void *);
M2C_UNK func_0203e8cc(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_0203e908(void *, M2C_UNK);
s32 func_ov003_021980f8(void *);
void func_02022b7c(M2C_UNK);
s32 func_02022dec(void *, s16, u8);
void func_02091bdc(s32, s32, s32, s32);
void func_02095050(char *arg0, unsigned short *arg1) {
    short i;
    unsigned short v;

    for (i = 0; i < 0x8; i = (short) (i + 1)) {
        *(short *) (arg0 + (i * 2) + 0x78) = 0;
    }
    for (i = 0; i < 0x7; i = (short) (i + 1)) {
        v = *arg1;
        if (v == 0) {
            return;
        }
        *(short *) (arg0 + (i * 2) + 0x78) = v;
        arg1++;
    }
}
