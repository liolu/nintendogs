/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020869ec(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020787fc(s32, M2C_UNK);                /* extern */

s32 func_0208fd18(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_020869ec(arg0, 0xC);
    func_020787fc(temp_r0, 0x10);
    return temp_r0;
}
