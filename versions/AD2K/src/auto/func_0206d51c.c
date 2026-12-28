/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0206d5ac();                            /* extern */
M2C_UNK func_02078768(void *, s32);                 /* extern */
s32 func_02079464(s32, M2C_UNK, M2C_UNK);           /* extern */

s32 func_0206d51c(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = func_02079464(*arg0, 0x14, 4);
    if (temp_r0 == 0) {
        return 0;
    }
    func_0206d5ac();
    func_02078768(((s8 *) arg0 + 4), temp_r0);
    return 1;
}
