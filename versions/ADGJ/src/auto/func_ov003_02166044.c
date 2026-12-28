/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02030fa8(s32, s32);                    /* extern */
s32 func_0203eb18(s32);                             /* extern */
M2C_UNK func_02040934(s32, M2C_UNK);                /* extern */
M2C_UNK func_02042854(s32);                         /* extern */
M2C_UNK func_02047bf8(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_ov003_02166044(s32 arg0, s32 arg1) {
    s32 n;
    u16 temp_r1;
    u16 temp_r3;

    if (arg1 == 0) {
        return;
    }
    func_02030fa8(arg1, arg0 + 0x26C);
    func_02042854(arg0);
    func_02040934(arg0, 0x300);
    if (func_0203eb18(arg0) == 0) {
        return;
    }
    n              = (*data_0214a674 * 0x10DCD) + 1;
    *data_0214a674 = n;
    temp_r3        = (u16) n;
    temp_r1        = (u16) ((u32) (temp_r3 * 6) >> 0x10);
    switch (temp_r1) {
        case 0:
            func_02047bf8(arg0, 1, 0x3A);
            return;
        case 1:
            func_02047bf8(arg0, 1, 0x3B);
            return;
        case 2:
            func_02047bf8(arg0, 1, 0x3C);
            return;
        case 3:
            func_02047bf8(arg0, 1, 0x3D);
            return;
        case 4:
            func_02047bf8(arg0, 1, 0x3E);
            return;
        case 5:
            func_02047bf8(arg0, 1, 0x3F);
            return;
        default:
            return;
    }
}
