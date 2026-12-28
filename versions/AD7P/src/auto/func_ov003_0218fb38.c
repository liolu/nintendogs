/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_020356ec();                                /* extern */
M2C_UNK func_0203e978(M2C_UNK, M2C_UNK);            /* extern */

void func_ov003_0218fb38(M2C_UNK arg0) {
    s32 temp_r1;
    u16 temp_r0;

    if (func_020356ec() == 0) {
        return;
    }
    temp_r1        = (*data_0214fc88 * 0x10DCD) + 1;
    *data_0214fc88 = temp_r1;
    temp_r0        = (u16) ((u32) (temp_r1 << 0x10) >> 0x1F);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_0203e978(arg0, 0x83);
            return;
        case 1:
            func_0203e978(arg0, 0x85);
            return;
    }
}
