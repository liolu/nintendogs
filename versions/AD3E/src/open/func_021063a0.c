#include "m2c.h"

#include "globals.h"
extern s32 func_01ffdb08(s16);
extern void func_02102bc0(s32, u16 *, s32);
void func_02107c74(M2C_UNK);
void func_020f9614(M2C_UNK);
M2C_UNK func_020ed280(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020039c8(void);                        /* extern */
void func_020edc34(void);                           /* extern */
s32 func_020a5d54(M2C_UNK);
void func_02102c14(M2C_UNK, M2C_UNK, M2C_UNK);
void func_021063a0(s32 *arg0) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (func_01ffdb08((s16) i) != 0) {
            func_02102bc0(2, data_02146e80[i], 1);
            func_02102bc0(2, data_02146e8c[i], 0);
            arg0[3 + i] = 1;
        } else {
            func_02102bc0(2, data_02146e80[i], 0);
            func_02102bc0(2, data_02146e8c[i], 1);
            arg0[3 + i] = 0;
        }
    }
}
