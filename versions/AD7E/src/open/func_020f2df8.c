#include "m2c.h"

#include "globals.h"
extern s32 func_01ffdb08(s16);
extern void func_020ef5e8(s32, u16 *, s32);
void func_020f46cc(M2C_UNK);
void func_020e5890(M2C_UNK);
M2C_UNK func_020d9074(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02003a48(void);                        /* extern */
void func_020d9a28(void);                           /* extern */
s32 func_020910b0(M2C_UNK);
void func_020ef63c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f2df8(s32 *arg0) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (func_01ffdb08((s16) i) != 0) {
            func_020ef5e8(2, data_02147714[i], 1);
            func_020ef5e8(2, data_02147720[i], 0);
            arg0[3 + i] = 1;
        } else {
            func_020ef5e8(2, data_02147714[i], 0);
            func_020ef5e8(2, data_02147720[i], 1);
            arg0[3 + i] = 0;
        }
    }
}
