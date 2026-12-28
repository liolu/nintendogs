/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0206ee60(s32);                         /* extern */
s32 func_0206efac(M2C_UNK, s32);                    /* extern */

s32 func_0206ee70(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r0;

    temp_r0 = func_0206efac(arg0, 0x43484152);
    if (temp_r0 == 0) {
        *arg1 = 0;
        return 0;
    }
    func_0206ee60(temp_r0 + 8);
    *arg1 = temp_r0 + 8;
    return 1;
}
