/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020d3b28();                                /* extern */
s32 func_020d5384();                                /* extern */
u8 func_020d73c4(u8);                               /* extern */
u8 func_020d7478(u8);                               /* extern */

u8 func_020d7374(void) {
    s32 temp_r0;
    u8 var_r4;

    var_r4  = func_020d3b28() + 5;
    temp_r0 = func_020d5384();
    switch (temp_r0) {                              /* irregular */
        case 2:
            var_r4 = func_020d7478(var_r4);
            break;
        case 3:
            var_r4 = func_020d73c4(var_r4);
            break;
    }
    return var_r4;
}
