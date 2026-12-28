/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0211cf40();                                /* extern */
s32 func_0211e8ec();                                /* extern */
u8 func_021207f8(u8);                               /* extern */
u8 func_021208ac(u8);                               /* extern */

u8 func_021207a8(void) {
    s32 temp_r0;
    u8 var_r4;

    var_r4  = func_0211cf40() + 5;
    temp_r0 = func_0211e8ec();
    switch (temp_r0) {                              /* irregular */
        case 2:
            var_r4 = func_021208ac(var_r4);
            break;
        case 3:
            var_r4 = func_021207f8(var_r4);
            break;
    }
    return var_r4;
}
