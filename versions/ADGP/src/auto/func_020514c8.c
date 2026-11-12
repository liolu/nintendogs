/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02027894(void *, s32);                     /* extern */
s32 func_0202fd7c(void *);                          /* extern */
s32 func_02036578();                                /* extern */
M2C_UNK func_0203e908(void *, s32);                 /* extern */
s32 func_020449bc();                                /* extern */

s32 func_020514c8(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02036578();
    if (!(func_020449bc() & 0x10)) {
        return func_0202fd7c(arg0);
    }
    if (temp_r4 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x484) = func_02027894(arg0, temp_r4);
    func_0203e908(arg0, 0x295);
    return 1;
}
