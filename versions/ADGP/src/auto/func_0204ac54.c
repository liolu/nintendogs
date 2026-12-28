/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02027654(s32, s32);                    /* extern */
s32 func_020289d0(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_0202fcc0(s32);                         /* extern */
s32 func_020357c8(s32, M2C_UNK);                    /* extern */
s32 func_0203592c(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02035be8(s32);                         /* extern */
M2C_UNK func_020362f8(s32);                         /* extern */
s32 func_02036578();                                /* extern */
M2C_UNK func_02037450(s32, s32);                    /* extern */
M2C_UNK func_0203942c(s32);                         /* extern */
M2C_UNK func_020526d4(s32);                         /* extern */

void func_0204ac54(s32 arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_02036578();
    if (temp_r0 != 0) {
        func_02027654(temp_r0, arg0 + 0x26C);
        func_0203942c(arg0);
        func_02037450(arg0, 0x302);
    }
    func_02035be8(arg0);
    if (func_020289d0(arg0, 0, 1) != 0) {
        var_r0 = 1;
    } else if (func_0203592c(arg0, 0) != 0) {
        var_r0 = 1;
    } else if (func_020357c8(arg0, 0) != 0) {
        var_r0 = 1;
    } else if (temp_r0 != 0) {
        var_r0 = 0;
    } else {
        func_0202fcc0(arg0);
        func_020362f8(arg0);
        var_r0 = 1;
    }
    if (var_r0 != 0) {
        return;
    }
    func_020526d4(arg0);
}
