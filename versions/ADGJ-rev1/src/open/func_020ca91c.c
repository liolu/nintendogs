#include "m2c.h"
void func_0206dfbc(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020286ec(void *, M2C_UNK, M2C_UNK);
s32 func_0202c938(void *, M2C_UNK);
void *func_02034f40(void *);
M2C_UNK func_0203e280(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_0203e2b8(void *, M2C_UNK);
s32 func_ov002_02193e98(void *);
void func_02022b38(M2C_UNK);
s32 func_02022da8(void *, s16, u8);
void func_020c75c0(s32, s32, s32, s32);
void func_020ca91c(char *arg0, unsigned short *arg1) {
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
