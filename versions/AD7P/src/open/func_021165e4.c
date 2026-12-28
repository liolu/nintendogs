#include "m2c.h"
s32 func_020bc458(M2C_UNK);
void func_02112ea4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02117f34(M2C_UNK);
void func_021090f8(M2C_UNK);
M2C_UNK func_020fc890(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02003a48(void);                        /* extern */
void func_020fd244(void);                           /* extern */
void func_021165e4(s32 arg0) {
    s32 arr[3];
    s32 v;
    s32 i;

    v = func_020bc458(arg0);
    for (i = 0; i < 3; i++) {
        arr[i] = 0;
    }
    if (v >= 0 && v < 3) {
        arr[v] = 1;
    }
    for (i = 0; i < 3; i++) {
        func_02112ea4(2, (u16) arg0, arr[i]);
        arg0++;
    }
}
