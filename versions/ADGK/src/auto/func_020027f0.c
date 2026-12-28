/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200282c(M2C_UNK *, s32 *);                /* extern */
M2C_UNK func_02002e5c();                            /* extern */
extern M2C_UNK func_02002e54;

s32 func_020027f0(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0200282c(&func_02002e54, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02002e5c();
    return sp0;
}
