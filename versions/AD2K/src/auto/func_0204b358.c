/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_0202ae4c(M2C_UNK);                         /* extern */
s32 func_02031648();                                /* extern */
M2C_UNK func_020399d8(M2C_UNK, s32);                /* extern */
s32 func_0203fa8c();                                /* extern */

s32 func_0204b358(M2C_UNK arg0) {
    s32 temp_r1;
    s32 temp_r5;
    u16 temp_r0;

    temp_r5 = func_02031648();
    if (!(func_0203fa8c() & 0x20)) {
        return func_0202ae4c(arg0);
    }
    if (temp_r5 == 0) {
        return 0;
    }
    temp_r1        = (*data_02151e84 * 0x10DCD) + 1;
    *data_02151e84 = temp_r1;
    temp_r0        = (u16) ((u32) (temp_r1 << 0x10) >> 0x1F);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020399d8(arg0, 0x2CD);
            return 1;
        case 1:
            func_020399d8(arg0, 0x2CE);
            return 1;
        default:
            return 0;
    }
}
