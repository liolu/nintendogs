#include "m2c.h"
void func_0206c218(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02028714(void *, M2C_UNK, M2C_UNK);
s32 func_0202c964(void *, M2C_UNK);
void *func_0203501c(void *);
M2C_UNK func_0203e4ac(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_0203e4e8(void *, M2C_UNK);
s32 func_ov003_02194208(void *);
void func_02022b6c(M2C_UNK);
s32 func_02022ddc(void *, s16, u8);
void func_0208f370(s32, s32, s32, s32);
void func_02092724(char *arg0, unsigned short *arg1) {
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
