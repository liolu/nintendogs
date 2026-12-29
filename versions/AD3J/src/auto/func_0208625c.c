/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020829f4();                                /* extern */
s32 func_020843a0();                                /* extern */
u8 func_020862ac(u8);                               /* extern */
u8 func_02086360(u8);                               /* extern */

u8 func_0208625c(void) {
    s32 temp_r0;
    u8 var_r4;

    var_r4  = func_020829f4() + 5;
    temp_r0 = func_020843a0();
    switch (temp_r0) {                              /* irregular */
        case 2:
            var_r4 = func_02086360(var_r4);
            break;
        case 3:
            var_r4 = func_020862ac(var_r4);
            break;
    }
    return var_r4;
}
