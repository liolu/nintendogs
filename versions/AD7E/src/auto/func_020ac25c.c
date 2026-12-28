/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020a8a20();                                /* extern */
s32 func_020aa26c();                                /* extern */
u8 func_020ac2ac(u8);                               /* extern */
u8 func_020ac360(u8);                               /* extern */

u8 func_020ac25c(void) {
    s32 temp_r0;
    u8 var_r4;

    var_r4  = func_020a8a20() + 5;
    temp_r0 = func_020aa26c();
    switch (temp_r0) {                              /* irregular */
        case 2:
            var_r4 = func_020ac360(var_r4);
            break;
        case 3:
            var_r4 = func_020ac2ac(var_r4);
            break;
    }
    return var_r4;
}
