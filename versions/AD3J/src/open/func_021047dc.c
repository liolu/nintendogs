#include "m2c.h"
void func_0209dbd4(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02032064(void *, M2C_UNK, M2C_UNK);
s32 func_020362b0(void *, M2C_UNK);
void *func_0203e8b8(void *);
M2C_UNK func_02047bf8(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_02047c30(void *, M2C_UNK);
s32 func_ov002_02192cd8(void *);
void func_0202c4b0(M2C_UNK);
s32 func_0202c720(void *, s16, u8);
void func_021014c8(s32, s32, s32, s32);
void func_021047dc(char *arg0, unsigned short *arg1) {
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
