/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0202ae4c(M2C_UNK);                         /* extern */
s32 func_02031648();                                /* extern */
M2C_UNK func_020399d8(M2C_UNK, s32);                /* extern */
s32 func_0203fa8c();                                /* extern */

s32 func_0204aca0(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02031648();
    if (!(func_0203fa8c() & 0x40)) {
        return func_0202ae4c(arg0);
    }
    if (temp_r4 == 0) {
        return 0;
    }
    func_020399d8(arg0, 0x2FD);
    return 1;
}
