#include "m2c.h"

#include "globals.h"
extern s32 func_01ffdb08(s16);
extern void func_02112744(s32, u16 *, s32);
void func_02117810(M2C_UNK);
void func_02108e24(M2C_UNK);
M2C_UNK func_020fc594(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020039d8(void);                        /* extern */
void func_020fcf48(void);                           /* extern */
s32 func_020bc14c(M2C_UNK);
void func_02112798(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02115fc8(s32 *arg0) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (func_01ffdb08((s16) i) != 0) {
            func_02112744(2, data_02149f6c[i], 1);
            func_02112744(2, data_02149f78[i], 0);
            arg0[3 + i] = 1;
        } else {
            func_02112744(2, data_02149f6c[i], 0);
            func_02112744(2, data_02149f78[i], 1);
            arg0[3 + i] = 0;
        }
    }
}
