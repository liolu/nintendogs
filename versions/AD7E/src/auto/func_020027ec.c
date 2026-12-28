/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02002828(M2C_UNK *, s32 *);                /* extern */
M2C_UNK func_02002e58();                            /* extern */
extern M2C_UNK func_02002e50;

s32 func_020027ec(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02002828(&func_02002e50, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02002e58();
    return sp0;
}
