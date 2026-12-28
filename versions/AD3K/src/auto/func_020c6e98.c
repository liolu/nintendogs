/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_01ffd77c(M2C_UNK);                         /* extern */
M2C_UNK func_0202214c(s32, M2C_UNK);                /* extern */
M2C_UNK func_020225c0(s32, M2C_UNK);                /* extern */
s32 func_020be8ec(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

s32 func_020c6e98(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    if (func_020be8ec(arg0, 6, arg2, -1) == 0) {
        return 0;
    }
    temp_r0 = func_01ffd77c(arg2);
    func_0202214c(temp_r0, 0x29);
    func_020225c0(temp_r0, arg1);
    return 1;
}
