#include "m2c.h"
s32 func_021033bc(M2C_UNK);
void func_020eee24(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f3d68(M2C_UNK);
void func_020e57f0(M2C_UNK);
M2C_UNK func_020d9acc(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020039c8(void);                        /* extern */
void func_020da444(void);                           /* extern */
void func_020f24bc(s32 arg0) {
    s32 arr[3];
    s32 v;
    s32 i;

    v = func_021033bc(arg0);
    for (i = 0; i < 3; i++) {
        arr[i] = 0;
    }
    if (v >= 0 && v < 3) {
        arr[v] = 1;
    }
    for (i = 0; i < 3; i++) {
        func_020eee24(2, (u16) arg0, arr[i]);
        arg0++;
    }
}
