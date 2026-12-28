/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020d3dc8();                                /* extern */
s32 func_020d5614();                                /* extern */
u8 func_020d7654(u8);                               /* extern */
u8 func_020d7708(u8);                               /* extern */

u8 func_020d7604(void) {
    s32 temp_r0;
    u8 var_r4;

    var_r4  = func_020d3dc8() + 5;
    temp_r0 = func_020d5614();
    switch (temp_r0) {                              /* irregular */
        case 2:
            var_r4 = func_020d7708(var_r4);
            break;
        case 3:
            var_r4 = func_020d7654(var_r4);
            break;
    }
    return var_r4;
}
