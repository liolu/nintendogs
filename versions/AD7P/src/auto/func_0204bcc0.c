/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020365e8();                                /* extern */
M2C_UNK func_0204bef8(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_0204e090(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32); /* extern */

void func_0204bcc0(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_020365e8();
    func_0204e090(arg0, temp_r0, 1, 1, 1);
    func_0204bef8(arg0, temp_r0, 1);
}
