/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020ad6e8(s32 *, M2C_UNK);                  /* extern */
s32 func_020ad960(s32 *, s32, M2C_UNK);             /* extern */
s32 func_020ae0d8(s32 *, M2C_UNK);                  /* extern */
s32 func_020ae158(s32 *, s32, M2C_UNK);             /* extern */
M2C_UNK func_020ae1ac(s32, s32, M2C_UNK);           /* extern */

void func_020034f4(s32 *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;
    s32 var_r0;
    s32 var_r4;

    temp_r2 = *arg0;
    var_r4  = 0;
    switch (temp_r2) {                              /* switch 1; irregular */
        case 0x45585048:                                /* switch 1 */
            var_r4 = func_020ad6e8(arg0, 4);
            break;
        case 0x46524D48:                                /* switch 1 */
            var_r4 = func_020ae0d8(arg0, 4);
            break;
    }
    temp_r2_2 = *arg0;
    var_r0    = 0;
    switch (temp_r2_2) {                            /* switch 2; irregular */
        case 0x45585048:                                /* switch 2 */
            var_r0 = func_020ad960(arg0, var_r4, 4);
            break;
        case 0x46524D48:                                /* switch 2 */
            var_r0 = func_020ae158(arg0, var_r4, 4);
            break;
    }
    func_020ae1ac(var_r0, var_r4, 1);
}
