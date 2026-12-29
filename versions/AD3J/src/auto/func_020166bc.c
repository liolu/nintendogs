/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_01ffda04(s16);                             /* extern */
M2C_UNK func_020309bc(s32, M2C_UNK);                /* extern */
M2C_UNK func_02030dd4(s32, s32);                    /* extern */
s32 func_0203c008(s32, s16);                        /* extern */

void func_020166bc(s32 arg0) {
    s16 var_r7;
    s32 temp_r0;

    var_r7 = 0;
    do {
        if (func_0203c008(arg0, var_r7) != 0) {
            temp_r0 = func_01ffda04(var_r7);
            if (temp_r0 != 0) {
                func_020309bc(temp_r0, 5);
                func_02030dd4(temp_r0, arg0 + 0x2A0);
            }
        }
        var_r7 += 1;
    } while ((s32) var_r7 < 3);
}
