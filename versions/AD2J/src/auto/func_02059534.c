/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_020392d8(M2C_UNK);                         /* extern */
s32 func_0203fa18();                                /* extern */
M2C_UNK func_02047c30(M2C_UNK, s32);                /* extern */
s32 func_0204dcd0();                                /* extern */

s32 func_02059534(M2C_UNK arg0) {
    s32 temp_r1;
    s32 temp_r5;
    u16 temp_r0;

    temp_r5 = func_0203fa18();
    if (!(func_0204dcd0() & 0x20)) {
        return func_020392d8(arg0);
    }
    if (temp_r5 == 0) {
        return 0;
    }
    temp_r1        = (*data_0214a674 * 0x10DCD) + 1;
    *data_0214a674 = temp_r1;
    temp_r0        = (u16) ((u32) (temp_r1 << 0x10) >> 0x1F);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02047c30(arg0, 0x2CD);
            return 1;
        case 1:
            func_02047c30(arg0, 0x2CE);
            return 1;
        default:
            return 0;
    }
}
