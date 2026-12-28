#include "m2c.h"
s32 func_020a5d54(M2C_UNK);
void func_02102c14(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02107c74(M2C_UNK);
void func_020f9614(M2C_UNK);
M2C_UNK func_020ed280(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020039c8(void);                        /* extern */
void func_020edc34(void);                           /* extern */
void func_02106324(s32 arg0) {
    s32 arr[3];
    s32 v;
    s32 i;

    v = func_020a5d54(arg0);
    for (i = 0; i < 3; i++) {
        arr[i] = 0;
    }
    if (v >= 0 && v < 3) {
        arr[v] = 1;
    }
    for (i = 0; i < 3; i++) {
        func_02102c14(2, (u16) arg0, arr[i]);
        arg0++;
    }
}
