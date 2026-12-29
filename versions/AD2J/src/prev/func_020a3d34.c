/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 *func_020a2d40();                               /* extern */
s32 func_020a3968(s32, M2C_UNK);                    /* extern */

s32 func_020a3d34(s32 arg0, M2C_UNK arg1) {
    s32 *temp_r0;

    temp_r0 = func_020a2d40();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (func_020a3968(*temp_r0, arg1) != 0) {
        return 1;
    }
    return 0;
}
