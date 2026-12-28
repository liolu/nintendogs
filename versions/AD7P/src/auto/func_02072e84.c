/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02071e84(M2C_UNK, s32);                /* extern */
s32 func_02071ea0();                                /* extern */
s32 func_020721cc();                                /* extern */
s32 func_02072f00(M2C_UNK, M2C_UNK *, s32, M2C_UNK, s32); /* extern */
extern M2C_UNK func_02072b3c;

s32 func_02072e84(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_02071ea0();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_020721cc();
        }
        var_r4 = func_02072f00(arg0, &func_02072b3c, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_02071e84(arg0, var_r4);
        }
    }
    return var_r4;
}
