/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0209ec10(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_0209ee78(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_0209efdc(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_0209f07c(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_0209f120(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_0209f270(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_0209f2d4(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_0209f33c(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_020a054c(M2C_UNK, s32, M2C_UNK);       /* extern */
s32 func_020a1184();                                /* extern */

void func_020a0930(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_020a1184();
    if (func_0209f270(temp_r0, 0, arg0, arg1) != 0) {
        return;
    }
    if (func_0209f33c(temp_r0, 0, arg0, arg1) != 0) {
        return;
    }
    if (func_0209f07c(temp_r0, 0, arg0, arg1) != 0) {
        return;
    }
    if (func_0209f2d4(temp_r0, 0, arg0, arg1) != 0) {
        return;
    }
    if (func_0209f120(temp_r0, 0, arg0, arg1) != 0) {
        return;
    }
    if (func_0209efdc(temp_r0, 0, arg0, arg1) != 0) {
        return;
    }
    if (func_0209ee78(temp_r0, arg0, arg1) != 0) {
        return;
    }
    if (func_0209ec10(temp_r0, arg0, arg1) != 0) {
        return;
    }
    func_020a054c(arg0, 0xFFFF, 0);
}
