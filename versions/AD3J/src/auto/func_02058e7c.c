/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020392d8(M2C_UNK);                         /* extern */
s32 func_0203fa18();                                /* extern */
M2C_UNK func_02047c30(M2C_UNK, s32);                /* extern */
s32 func_0204dcd0();                                /* extern */

s32 func_02058e7c(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0203fa18();
    if (!(func_0204dcd0() & 0x40)) {
        return func_020392d8(arg0);
    }
    if (temp_r4 == 0) {
        return 0;
    }
    func_02047c30(arg0, 0x2FD);
    return 1;
}
