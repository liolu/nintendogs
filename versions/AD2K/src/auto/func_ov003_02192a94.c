/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_0203074c();                                /* extern */
M2C_UNK func_020399d8(M2C_UNK, M2C_UNK);            /* extern */

void func_ov003_02192a94(M2C_UNK arg0) {
    s32 temp_r1;
    u16 temp_r0;

    if (func_0203074c() == 0) {
        return;
    }
    temp_r1        = (*data_02151e84 * 0x10DCD) + 1;
    *data_02151e84 = temp_r1;
    temp_r0        = (u16) ((u32) (temp_r1 << 0x10) >> 0x1F);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020399d8(arg0, 0x84);
            return;
        case 1:
            func_020399d8(arg0, 0x86);
            return;
    }
}
