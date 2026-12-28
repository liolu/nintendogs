/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0202fd7c(M2C_UNK);                         /* extern */
s32 func_02036578();                                /* extern */
M2C_UNK func_0203e908(M2C_UNK, s32);                /* extern */
s32 func_020449bc();                                /* extern */

s32 func_0204fbd0(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02036578();
    if (!(func_020449bc() & 0x40)) {
        return func_0202fd7c(arg0);
    }
    if (temp_r4 == 0) {
        return 0;
    }
    func_0203e908(arg0, 0x2FD);
    return 1;
}
