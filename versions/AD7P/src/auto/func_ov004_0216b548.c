/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020276d8(s32, s32);                    /* extern */
s32 func_020356ec(s32);                             /* extern */
M2C_UNK func_020374c0(s32, M2C_UNK);                /* extern */
M2C_UNK func_0203949c(s32);                         /* extern */
M2C_UNK func_0203e93c(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_ov004_0216b548(s32 arg0, s32 arg1) {
    s32 n;
    u16 temp_r1;
    u16 temp_r3;

    if (arg1 == 0) {
        return;
    }
    func_020276d8(arg1, arg0 + 0x26C);
    func_0203949c(arg0);
    func_020374c0(arg0, 0x300);
    if (func_020356ec(arg0) == 0) {
        return;
    }
    n              = (*data_0214fc88 * 0x10DCD) + 1;
    *data_0214fc88 = n;
    temp_r3        = (u16) n;
    temp_r1        = (u16) ((u32) (temp_r3 * 6) >> 0x10);
    switch (temp_r1) {
        case 0:
            func_0203e93c(arg0, 1, 0x3A);
            return;
        case 1:
            func_0203e93c(arg0, 1, 0x3B);
            return;
        case 2:
            func_0203e93c(arg0, 1, 0x3C);
            return;
        case 3:
            func_0203e93c(arg0, 1, 0x3D);
            return;
        case 4:
            func_0203e93c(arg0, 1, 0x3E);
            return;
        case 5:
            func_0203e93c(arg0, 1, 0x3F);
            return;
        default:
            return;
    }
}
