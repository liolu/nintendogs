/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02003928(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0207d79c(s32, M2C_UNK);                /* extern */

s32 func_0208f46c(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02003928(arg0, 0xC);
    func_0207d79c(temp_r0, 0x10);
    return temp_r0;
}
