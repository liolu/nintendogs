/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020038b8(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0208ec68();                            /* extern */

s32 func_0208ec48(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020038b8(arg0, 0x7C);
    func_0208ec68();
    return temp_r4;
}
