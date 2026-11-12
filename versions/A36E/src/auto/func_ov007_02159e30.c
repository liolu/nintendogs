/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_ov007_02157fe0();                                /* extern */
s32 func_ov007_021598b8();                                /* extern */
u8 func_ov007_02159e80(u8);                               /* extern */
u8 func_ov007_02159f34(u8);                               /* extern */

u8 func_ov007_02159e30(void) {
    s32 temp_r0;
    u8 var_r4;

    var_r4  = func_ov007_02157fe0() + 5;
    temp_r0 = func_ov007_021598b8();
    switch (temp_r0) {                              /* irregular */
        case 2:
            var_r4 = func_ov007_02159f34(var_r4);
            break;
        case 3:
            var_r4 = func_ov007_02159e80(var_r4);
            break;
    }
    return var_r4;
}
