#include "m2c.h"
s32 func_020bd214(M2C_UNK);
void func_02114cec(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02119d5c(M2C_UNK);
void func_02109b4c(M2C_UNK);
M2C_UNK func_020fd60c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02086b0c(void);                        /* extern */
void func_020fdfb8(void);                           /* extern */
void func_02118418(s32 arg0) {
    s32 arr[3];
    s32 v;
    s32 i;

    v = func_020bd214(arg0);
    for (i = 0; i < 3; i++) {
        arr[i] = 0;
    }
    if (v >= 0 && v < 3) {
        arr[v] = 1;
    }
    for (i = 0; i < 3; i++) {
        func_02114cec(2, (u16) arg0, arr[i]);
        arg0++;
    }
}
