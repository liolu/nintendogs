/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02022bec(M2C_UNK);                     /* extern */
s32 func_020356ec();                                /* extern */
M2C_UNK func_ov003_0218934c(M2C_UNK, M2C_UNK, s32, s32); /* extern */

void func_ov003_02186700(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020356ec();
    func_02022bec(arg0);
    func_ov003_0218934c(arg0, 0, 0x1FF, temp_r4);
}
