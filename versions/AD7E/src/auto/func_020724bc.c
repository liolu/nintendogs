/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0207254c();                            /* extern */
M2C_UNK func_0207d708(void *, s32);                 /* extern */
s32 func_0207e404(s32, M2C_UNK, M2C_UNK);           /* extern */

s32 func_020724bc(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = func_0207e404(*arg0, 0x14, 4);
    if (temp_r0 == 0) {
        return 0;
    }
    func_0207254c();
    func_0207d708(((s8 *) arg0 + 4), temp_r0);
    return 1;
}
