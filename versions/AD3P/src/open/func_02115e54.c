#include "m2c.h"

#include "globals.h"
extern s32 func_01ffdb08(s16);
extern void func_02112614(s32, u16 *, s32);
void func_02117728(M2C_UNK);
void func_02108e6c(M2C_UNK);
M2C_UNK func_020fc5f0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020039d8(void);                        /* extern */
void func_020fcfa4(void);                           /* extern */
s32 func_020bc1b8(M2C_UNK);
void func_02112668(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02115e54(s32 *arg0) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (func_01ffdb08((s16) i) != 0) {
            func_02112614(2, data_02149e98[i], 1);
            func_02112614(2, data_02149ea4[i], 0);
            arg0[3 + i] = 1;
        } else {
            func_02112614(2, data_02149e98[i], 0);
            func_02112614(2, data_02149ea4[i], 1);
            arg0[3 + i] = 0;
        }
    }
}
