/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020d3abc();                                /* extern */
s32 func_020d5318();                                /* extern */
u8 func_020d7358(u8);                               /* extern */
u8 func_020d740c(u8);                               /* extern */

u8 func_020d7308(void) {
    s32 temp_r0;
    u8 var_r4;

    var_r4  = func_020d3abc() + 5;
    temp_r0 = func_020d5318();
    switch (temp_r0) {                              /* irregular */
        case 2:
            var_r4 = func_020d740c(var_r4);
            break;
        case 3:
            var_r4 = func_020d7358(var_r4);
            break;
    }
    return var_r4;
}
