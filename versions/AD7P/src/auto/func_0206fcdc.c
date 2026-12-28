/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0206dfbc(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_0206e224(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_0206e388(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_0206e428(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_0206e4cc(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_0206e61c(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_0206e680(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_0206e6e8(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_0206f8f8(M2C_UNK, s32, M2C_UNK);       /* extern */
s32 func_020704d4();                                /* extern */

void func_0206fcdc(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_020704d4();
    if (func_0206e61c(temp_r0, 0, arg0, arg1) != 0) {
        return;
    }
    if (func_0206e6e8(temp_r0, 0, arg0, arg1) != 0) {
        return;
    }
    if (func_0206e428(temp_r0, 0, arg0, arg1) != 0) {
        return;
    }
    if (func_0206e680(temp_r0, 0, arg0, arg1) != 0) {
        return;
    }
    if (func_0206e4cc(temp_r0, 0, arg0, arg1) != 0) {
        return;
    }
    if (func_0206e388(temp_r0, 0, arg0, arg1) != 0) {
        return;
    }
    if (func_0206e224(temp_r0, arg0, arg1) != 0) {
        return;
    }
    if (func_0206dfbc(temp_r0, arg0, arg1) != 0) {
        return;
    }
    func_0206f8f8(arg0, 0xFFFF, 0);
}
