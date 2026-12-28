/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0206bfcc(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_0209e098(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_020e017c();                                /* extern */

s32 func_0209e46c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r4;

    var_r4 = -1;
    if (func_020e017c() != -0xB) {
        var_r4 = func_0209e098(arg0, 7, arg2);
        if (var_r4 != -1) {
            func_0206bfcc(arg0 + 0x18 + (var_r4 * 4), 0, arg1);
        }
    }
    return var_r4;
}
