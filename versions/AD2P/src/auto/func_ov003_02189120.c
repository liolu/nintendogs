/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02022b7c(M2C_UNK);                     /* extern */
s32 func_02035584(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_ov003_0218934c(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */

void func_ov003_02189120(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02035584(arg0, 1);
    func_02022b7c(arg0);
    func_ov003_0218934c(arg0, 4, 0x1F, temp_r4);
}
