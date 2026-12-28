/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020de210(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020de280(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_020de690(s32, M2C_UNK);                /* extern */

void func_020e65bc(void) {
    s32 temp_r0;

    temp_r0 = func_020de210(0, 4);
    func_020de690(temp_r0, 0);
    func_020de280(0, temp_r0, 0xE);
}
