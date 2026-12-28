/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02003928(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020065fc(s32);                         /* extern */
M2C_UNK func_020b60ac(s32, M2C_UNK);                /* extern */

s32 func_020b5ab4(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02003928(arg0, 0x24);
    func_020b60ac(temp_r0, 4);
    func_020065fc(temp_r0 + 0x1C);
    return temp_r0;
}
