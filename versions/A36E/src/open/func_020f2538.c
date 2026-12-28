#include "m2c.h"

#include "globals.h"
extern s32 func_01ffdb08(s16);
extern void func_020eedd0(s32, u16 *, s32);
void func_020f3d68(M2C_UNK);
void func_020e57f0(M2C_UNK);
M2C_UNK func_020d9acc(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020039c8(void);                        /* extern */
void func_020da444(void);                           /* extern */
s32 func_021033bc(M2C_UNK);
void func_020eee24(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f2538(s32 *arg0) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (func_01ffdb08((s16) i) != 0) {
            func_020eedd0(2, data_02144718[i], 1);
            func_020eedd0(2, data_02144724[i], 0);
            arg0[3 + i] = 1;
        } else {
            func_020eedd0(2, data_02144718[i], 0);
            func_020eedd0(2, data_02144724[i], 1);
            arg0[3 + i] = 0;
        }
    }
}
