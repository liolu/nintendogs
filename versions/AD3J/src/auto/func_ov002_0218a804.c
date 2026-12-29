/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_0203eb18();                                /* extern */
M2C_UNK func_02047c30(M2C_UNK, M2C_UNK);            /* extern */

void func_ov002_0218a804(M2C_UNK arg0) {
    s32 temp_r1;
    u16 temp_r0;

    if (func_0203eb18() == 0) {
        return;
    }
    temp_r1        = (*data_0214a674 * 0x10DCD) + 1;
    *data_0214a674 = temp_r1;
    temp_r0        = (u16) ((u32) (temp_r1 << 0x10) >> 0x1F);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02047c30(arg0, 0x83);
            return;
        case 1:
            func_02047c30(arg0, 0x85);
            return;
    }
}
