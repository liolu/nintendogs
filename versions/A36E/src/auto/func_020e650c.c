/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020de960(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020de9d0(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_020dede0(s32, M2C_UNK);                /* extern */

void func_020e650c(void) {
    s32 temp_r0;

    temp_r0 = func_020de960(0, 4);
    func_020dede0(temp_r0, 0);
    func_020de9d0(0, temp_r0, 0xE);
}
