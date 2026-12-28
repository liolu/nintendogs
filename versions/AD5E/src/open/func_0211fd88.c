#include "m2c.h"

#include "globals.h"
extern s32 func_01ffdb08(s16);
extern void func_0211c5a8(s32, u16 *, s32);
void func_0212165c(M2C_UNK);
void func_02112ffc(M2C_UNK);
M2C_UNK func_02106c68(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020039c8(void);                        /* extern */
void func_0210761c(void);                           /* extern */
s32 func_020a5d54(M2C_UNK);
void func_0211c5fc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0211fd88(s32 *arg0) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (func_01ffdb08((s16) i) != 0) {
            func_0211c5a8(2, data_02149b0c[i], 1);
            func_0211c5a8(2, data_02149b18[i], 0);
            arg0[3 + i] = 1;
        } else {
            func_0211c5a8(2, data_02149b0c[i], 0);
            func_0211c5a8(2, data_02149b18[i], 1);
            arg0[3 + i] = 0;
        }
    }
}
