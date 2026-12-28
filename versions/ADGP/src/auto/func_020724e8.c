/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02072578();                            /* extern */
M2C_UNK func_0207d6c0(void *, s32);                 /* extern */
s32 func_0207e3bc(s32, M2C_UNK, M2C_UNK);           /* extern */

s32 func_020724e8(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = func_0207e3bc(*arg0, 0x14, 4);
    if (temp_r0 == 0) {
        return 0;
    }
    func_02072578();
    func_0207d6c0(((s8 *) arg0 + 4), temp_r0);
    return 1;
}
