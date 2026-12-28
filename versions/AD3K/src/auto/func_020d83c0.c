/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020d4b84();                                /* extern */
s32 func_020d63d0();                                /* extern */
u8 func_020d8410(u8);                               /* extern */
u8 func_020d84c4(u8);                               /* extern */

u8 func_020d83c0(void) {
    s32 temp_r0;
    u8 var_r4;

    var_r4  = func_020d4b84() + 5;
    temp_r0 = func_020d63d0();
    switch (temp_r0) {                              /* irregular */
        case 2:
            var_r4 = func_020d84c4(var_r4);
            break;
        case 3:
            var_r4 = func_020d8410(var_r4);
            break;
    }
    return var_r4;
}
