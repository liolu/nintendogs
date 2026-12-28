#include "m2c.h"
s32 func_0206b878(M2C_UNK);
void func_020f309c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f8090(M2C_UNK);
void func_020e9d68(M2C_UNK);
M2C_UNK func_020de434(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02003964(void);                        /* extern */
void func_020dedcc(void);                           /* extern */
void func_020f6758(s32 arg0) {
    s32 arr[3];
    s32 v;
    s32 i;

    v = func_0206b878(arg0);
    for (i = 0; i < 3; i++) {
        arr[i] = 0;
    }
    if (v >= 0 && v < 3) {
        arr[v] = 1;
    }
    for (i = 0; i < 3; i++) {
        func_020f309c(2, (u16) arg0, arr[i]);
        arg0++;
    }
}
