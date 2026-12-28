#include "m2c.h"
void func_02067fe0(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02023aa0(void *, M2C_UNK, M2C_UNK);
s32 func_02027de0(void *, M2C_UNK);
void *func_020304ec(void *);
M2C_UNK func_0203999c(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_020399d8(void *, M2C_UNK);
s32 func_ov003_0219b19c(void *);
void func_0201dc4c(M2C_UNK);
s32 func_0201debc(void *, s16, u8);
void func_02092d24(s32, s32, s32, s32);
void func_020961a8(char *arg0, unsigned short *arg1) {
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
