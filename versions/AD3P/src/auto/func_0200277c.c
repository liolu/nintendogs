/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020027b8(M2C_UNK *, s32 *);                /* extern */
M2C_UNK func_02002de8();                            /* extern */
extern M2C_UNK func_02002de0;

s32 func_0200277c(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_020027b8(&func_02002de0, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02002de8();
    return sp0;
}
