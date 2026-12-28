/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_01ffd77c();                                /* extern */
s32 func_020231d0();                                /* extern */

s32 func_0210a090(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_01ffd77c() != 0) {
        var_r4 = func_020231d0();
    }
    return var_r4;
}
