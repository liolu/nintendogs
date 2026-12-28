/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02102590(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_02102600(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_02102a10(s32, M2C_UNK);                /* extern */

void func_0210a878(void) {
    s32 temp_r0;

    temp_r0 = func_02102590(0, 4);
    func_02102a10(temp_r0, 0);
    func_02102600(0, temp_r0, 0xE);
}
