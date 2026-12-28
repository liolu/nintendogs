#include "m2c.h"
s32 func_020910b0(M2C_UNK);
void func_020ef63c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f46cc(M2C_UNK);
void func_020e5890(M2C_UNK);
M2C_UNK func_020d9074(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02003a48(void);                        /* extern */
void func_020d9a28(void);                           /* extern */
void func_020f2d7c(s32 arg0) {
    s32 arr[3];
    s32 v;
    s32 i;

    v = func_020910b0(arg0);
    for (i = 0; i < 3; i++) {
        arr[i] = 0;
    }
    if (v >= 0 && v < 3) {
        arr[v] = 1;
    }
    for (i = 0; i < 3; i++) {
        func_020ef63c(2, (u16) arg0, arr[i]);
        arg0++;
    }
}
