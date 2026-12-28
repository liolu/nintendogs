#include "m2c.h"

#include "globals.h"
extern s32 func_01ffd77c(s16);
extern void func_02114c98(s32, u16 *, s32);
void func_02119d5c(M2C_UNK);
void func_02109b4c(M2C_UNK);
M2C_UNK func_020fd60c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02086b0c(void);                        /* extern */
void func_020fdfb8(void);                           /* extern */
s32 func_020bd214(M2C_UNK);
void func_02114cec(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02118494(s32 *arg0) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (func_01ffd77c((s16) i) != 0) {
            func_02114c98(2, data_0214d6ac[i], 1);
            func_02114c98(2, data_0214d6b8[i], 0);
            arg0[3 + i] = 1;
        } else {
            func_02114c98(2, data_0214d6ac[i], 0);
            func_02114c98(2, data_0214d6b8[i], 1);
            arg0[3 + i] = 0;
        }
    }
}
