/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_01ffdb08(s16);                             /* extern */
M2C_UNK func_020270ec(s32, M2C_UNK);                /* extern */
M2C_UNK func_02027504(s32, s32);                    /* extern */
s32 func_02032b1c(s32, s16);                        /* extern */

void func_0200ce54(s32 arg0) {
    s16 var_r7;
    s32 temp_r0;

    var_r7 = 0;
    do {
        if (func_02032b1c(arg0, var_r7) != 0) {
            temp_r0 = func_01ffdb08(var_r7);
            if (temp_r0 != 0) {
                func_020270ec(temp_r0, 5);
                func_02027504(temp_r0, arg0 + 0x2A0);
            }
        }
        var_r7 += 1;
    } while ((s32) var_r7 < 3);
}
