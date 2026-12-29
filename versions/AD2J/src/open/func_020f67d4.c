#include "m2c.h"

#include "globals.h"
extern s32 func_01ffda04(s16);
extern void func_020f3048(s32, u16 *, s32);
void func_020f8090(M2C_UNK);
void func_020e9d68(M2C_UNK);
M2C_UNK func_020de434(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02003964(void);                        /* extern */
void func_020dedcc(void);                           /* extern */
s32 func_0206b878(M2C_UNK);
void func_020f309c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f67d4(s32 *arg0) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (func_01ffda04((s16) i) != 0) {
            func_020f3048(2, data_02142b08[i], 1);
            func_020f3048(2, data_02142b14[i], 0);
            arg0[3 + i] = 1;
        } else {
            func_020f3048(2, data_02142b08[i], 0);
            func_020f3048(2, data_02142b14[i], 1);
            arg0[3 + i] = 0;
        }
    }
}
