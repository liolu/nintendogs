#include "m2c.h"

#include "globals.h"
extern s32 func_01ffdb08(s16);
extern void func_020eb9a8(s32, u16 *, s32);
void func_020f0a5c(M2C_UNK);
void func_020e23fc(M2C_UNK);
M2C_UNK func_020d6068(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020039c8(void);                        /* extern */
void func_020d6a1c(void);                           /* extern */
s32 func_020a5d54(M2C_UNK);
void func_020eb9fc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ef188(s32 *arg0) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (func_01ffdb08((s16) i) != 0) {
            func_020eb9a8(2, data_02146a54[i], 1);
            func_020eb9a8(2, data_02146a60[i], 0);
            arg0[3 + i] = 1;
        } else {
            func_020eb9a8(2, data_02146a54[i], 0);
            func_020eb9a8(2, data_02146a60[i], 1);
            arg0[3 + i] = 0;
        }
    }
}
