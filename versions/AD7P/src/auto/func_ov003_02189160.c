/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02022bec(M2C_UNK);                     /* extern */
s32 func_020355f4(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_ov003_0218940c(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */

void func_ov003_02189160(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020355f4(arg0, 1);
    func_02022bec(arg0);
    func_ov003_0218940c(arg0, 6, 0x2F, temp_r4);
}
