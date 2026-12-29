/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020aee3c(M2C_UNK, M2C_UNK);            /* extern */
s32 func_020fc6b0();                                /* extern */
M2C_UNK func_020fc760(s16 *);                       /* extern */
M2C_UNK func_020fc7f8(s16 *);                       /* extern */

s32 func_020fcb54(s16 *arg0, s32 arg1, s32 arg2) {
    s32 var_r5;

    var_r5 = 0;
    if (arg1 != 0xFFFF) {
        var_r5 = func_020fc6b0(arg0, arg1, arg2);
        do {
            func_020fc7f8(arg0);
            func_020aee3c(1, 1);
            func_020fc760(arg0);
        } while (*arg0 != 4);
    }
    return var_r5;
}
