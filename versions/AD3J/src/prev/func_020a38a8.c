/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020a2e08();                                /* extern */
s32 func_020a2adc();                                /* extern */
M2C_UNK func_020a2ac0(M2C_UNK, s32);                /* extern */
s32 func_020a3a28(M2C_UNK, M2C_UNK *, s32, M2C_UNK, s32); /* extern */
extern M2C_UNK func_020a379c;

s32 func_020a38a8(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = func_020a2adc();
    if (var_r4 == 0) {
        var_r4 = func_020a3a28(arg0, &func_020a379c, func_020a2e08(), arg0, arg1);
        if (var_r4 != 0) {
            func_020a2ac0(arg0, var_r4);
        }
    }
    return var_r4;
}
