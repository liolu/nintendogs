/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020a1784();                                /* extern */
M2C_UNK func_020a331c();                            /* extern */

s32 func_020a3e94(void) {
    s32 temp_r0;

    temp_r0 = func_020a1784();
    if (temp_r0 != 0) {
        func_020a331c();
    }
    return temp_r0;
}
