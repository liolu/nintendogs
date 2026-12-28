/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020276c4(s32, s32);                    /* extern */
s32 func_02028a40(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_0202fd30(s32);                         /* extern */
s32 func_02035838(s32, M2C_UNK);                    /* extern */
s32 func_0203599c(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02035c58(s32);                         /* extern */
M2C_UNK func_02036368(s32);                         /* extern */
s32 func_020365e8();                                /* extern */
M2C_UNK func_020374c0(s32, s32);                    /* extern */
M2C_UNK func_0203949c(s32);                         /* extern */
M2C_UNK func_020517fc(s32);                         /* extern */

void func_0204a60c(s32 arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020365e8();
    if (temp_r0 != 0) {
        func_020276c4(temp_r0, arg0 + 0x26C);
        func_0203949c(arg0);
        func_020374c0(arg0, 0x302);
    }
    func_02035c58(arg0);
    if (func_02028a40(arg0, 0, 1) != 0) {
        var_r0 = 1;
    } else if (func_0203599c(arg0, 0) != 0) {
        var_r0 = 1;
    } else if (func_02035838(arg0, 0) != 0) {
        var_r0 = 1;
    } else if (temp_r0 != 0) {
        var_r0 = 0;
    } else {
        func_0202fd30(arg0);
        func_02036368(arg0);
        var_r0 = 1;
    }
    if (var_r0 != 0) {
        return;
    }
    func_020517fc(arg0);
}
