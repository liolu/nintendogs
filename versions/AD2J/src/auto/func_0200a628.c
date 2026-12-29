/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a1bc0(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_0200a254(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_02067cc4();                                /* extern */

s32 func_0200a628(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r4;

    var_r4 = -1;
    if (func_02067cc4() != -0xB) {
        var_r4 = func_0200a254(arg0, 7, arg2);
        if (var_r4 != -1) {
            func_020a1bc0(arg0 + 0x18 + (var_r4 * 4), 0, arg1);
        }
    }
    return var_r4;
}
