/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020c0898();                            /* extern */
M2C_UNK func_020c089c();                            /* extern */
M2C_UNK func_020c0aec();                            /* extern */
M2C_UNK func_020c0b00(u16);                         /* extern */
s32 func_020c0e08();                                /* extern */
M2C_UNK func_020ca618(s32);                         /* extern */

void func_ov024_0215a1e4(void) {
    u16 temp_r0;

    func_020ca618(*data_ov024_0215a424);
    temp_r0 = data_0214d61c & 1;
    if (temp_r0 != 0) {
        func_020c0b00(temp_r0);
    } else if ((u16) (data_0214d61c & 2) != 0) {
        func_020c0aec();
    }
    func_020c0898();
    if (func_020c0e08() != 0) {
        data_ov024_0215a420 = 0x12C;
    }
    if ((s32) data_ov024_0215a420 > 0) {
        data_ov024_0215a420 -= 1;
    }
    func_020c089c();
}
