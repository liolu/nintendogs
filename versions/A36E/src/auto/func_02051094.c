/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02027884(void *, s32);                     /* extern */
s32 func_0202f97c(void *);                          /* extern */
s32 func_02036178();                                /* extern */
M2C_UNK func_0203e4e8(void *, s32);                 /* extern */
s32 func_02044588();                                /* extern */

s32 func_02051094(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02036178();
    if (!(func_02044588() & 0x10)) {
        return func_0202f97c(arg0);
    }
    if (temp_r4 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x484) = func_02027884(arg0, temp_r4);
    func_0203e4e8(arg0, 0x295);
    return 1;
}
