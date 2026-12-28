/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0206901c(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_02069284(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_020693e8(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_02069488(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_0206952c(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_0206967c(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_020696e0(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_02069748(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_0206a958(M2C_UNK, s32, M2C_UNK);       /* extern */
s32 func_0206b534();                                /* extern */

void func_0206ad3c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_0206b534();
    if (func_0206967c(temp_r0, 0, arg0, arg1) != 0) {
        return;
    }
    if (func_02069748(temp_r0, 0, arg0, arg1) != 0) {
        return;
    }
    if (func_02069488(temp_r0, 0, arg0, arg1) != 0) {
        return;
    }
    if (func_020696e0(temp_r0, 0, arg0, arg1) != 0) {
        return;
    }
    if (func_0206952c(temp_r0, 0, arg0, arg1) != 0) {
        return;
    }
    if (func_020693e8(temp_r0, 0, arg0, arg1) != 0) {
        return;
    }
    if (func_02069284(temp_r0, arg0, arg1) != 0) {
        return;
    }
    if (func_0206901c(temp_r0, arg0, arg1) != 0) {
        return;
    }
    func_0206a958(arg0, 0xFFFF, 0);
}
