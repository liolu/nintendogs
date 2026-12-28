/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0202f97c(M2C_UNK);                         /* extern */
s32 func_02036178();                                /* extern */
M2C_UNK func_0203e4e8(M2C_UNK, s32);                /* extern */
s32 func_02044588();                                /* extern */

s32 func_0204f79c(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02036178();
    if (!(func_02044588() & 0x40)) {
        return func_0202f97c(arg0);
    }
    if (temp_r4 == 0) {
        return 0;
    }
    func_0203e4e8(arg0, 0x2FD);
    return 1;
}
