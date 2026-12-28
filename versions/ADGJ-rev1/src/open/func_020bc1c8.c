#include "m2c.h"
s32 func_021060d4(M2C_UNK);
void func_020b8b0c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020bdb00(M2C_UNK);
void func_020af728(M2C_UNK);
M2C_UNK func_020a3a70(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02003964(void);                        /* extern */
void func_020a43f8(void);                           /* extern */
void func_020bc1c8(s32 arg0) {
    s32 arr[3];
    s32 v;
    s32 i;

    v = func_021060d4(arg0);
    for (i = 0; i < 3; i++) {
        arr[i] = 0;
    }
    if (v >= 0 && v < 3) {
        arr[v] = 1;
    }
    for (i = 0; i < 3; i++) {
        func_020b8b0c(2, (u16) arg0, arr[i]);
        arg0++;
    }
}
