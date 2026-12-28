/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0207175c(M2C_UNK, s32);                /* extern */
s32 func_02071778();                                /* extern */
s32 func_02071aa4();                                /* extern */
s32 func_020727d8(M2C_UNK, M2C_UNK *, s32, M2C_UNK, s32); /* extern */
extern M2C_UNK func_02072414;

s32 func_0207275c(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_02071778();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_02071aa4();
        }
        var_r4 = func_020727d8(arg0, &func_02072414, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_0207175c(arg0, var_r4);
        }
    }
    return var_r4;
}
