#include "m2c.h"
s32 func_020bc1b8(M2C_UNK);
void func_02112668(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02117728(M2C_UNK);
void func_02108e6c(M2C_UNK);
M2C_UNK func_020fc5f0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020039d8(void);                        /* extern */
void func_020fcfa4(void);                           /* extern */
void func_02115dd8(s32 arg0) {
    s32 arr[3];
    s32 v;
    s32 i;

    v = func_020bc1b8(arg0);
    for (i = 0; i < 3; i++) {
        arr[i] = 0;
    }
    if (v >= 0 && v < 3) {
        arr[v] = 1;
    }
    for (i = 0; i < 3; i++) {
        func_02112668(2, (u16) arg0, arr[i]);
        arg0++;
    }
}
