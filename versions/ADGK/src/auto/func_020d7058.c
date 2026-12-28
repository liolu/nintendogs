/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

u16 func_020d7058(u16 arg0) {
    u16 var_r0;

    var_r0 = arg0;
    if (data_0215cae8 == 0) {
        return 0U;
    }
    do {
        var_r0 += 1;
        if ((u32) var_r0 > 0x10U) {
            var_r0 = 1;
        }
    } while (!(data_0215cae8 & (1 << (var_r0 - 1))));
    return var_r0;
}
