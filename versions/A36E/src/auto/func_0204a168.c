/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02027644(s32, s32);                    /* extern */
s32 func_02028714(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_0202f8c0(s32);                         /* extern */
s32 func_020353c8(s32, M2C_UNK);                    /* extern */
s32 func_0203552c(s32, M2C_UNK);                    /* extern */
M2C_UNK func_020357e8(s32);                         /* extern */
M2C_UNK func_02035ef8(s32);                         /* extern */
s32 func_02036178();                                /* extern */
M2C_UNK func_02037050(s32, s32);                    /* extern */
M2C_UNK func_0203900c(s32);                         /* extern */
M2C_UNK func_02051358(s32);                         /* extern */

void func_0204a168(s32 arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_02036178();
    if (temp_r0 != 0) {
        func_02027644(temp_r0, arg0 + 0x26C);
        func_0203900c(arg0);
        func_02037050(arg0, 0x302);
    }
    func_020357e8(arg0);
    if (func_02028714(arg0, 0, 1) != 0) {
        var_r0 = 1;
    } else if (func_0203552c(arg0, 0) != 0) {
        var_r0 = 1;
    } else if (func_020353c8(arg0, 0) != 0) {
        var_r0 = 1;
    } else if (temp_r0 != 0) {
        var_r0 = 0;
    } else {
        func_0202f8c0(arg0);
        func_02035ef8(arg0);
        var_r0 = 1;
    }
    if (var_r0 != 0) {
        return;
    }
    func_02051358(arg0);
}
