#include "m2c.h"
void func_0206cf80(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02028a40(void *, M2C_UNK, M2C_UNK);
s32 func_0202cd80(void *, M2C_UNK);
void *func_0203548c(void *);
M2C_UNK func_0203e93c(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_0203e978(void *, M2C_UNK);
s32 func_ov003_021980f8(void *);
void func_02022bec(M2C_UNK);
s32 func_02022e5c(void *, s16, u8);
void func_020b890c(s32, s32, s32, s32);
void func_020bbe48(char *arg0, unsigned short *arg1) {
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
