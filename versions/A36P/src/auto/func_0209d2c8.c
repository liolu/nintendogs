/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02070800(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_0209cef4(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_020df0d4();                                /* extern */

s32 func_0209d2c8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r4;

    var_r4 = -1;
    if (func_020df0d4() != -0xB) {
        var_r4 = func_0209cef4(arg0, 7, arg2);
        if (var_r4 != -1) {
            func_02070800(arg0 + 0x18 + (var_r4 * 4), 0, arg1);
        }
    }
    return var_r4;
}
