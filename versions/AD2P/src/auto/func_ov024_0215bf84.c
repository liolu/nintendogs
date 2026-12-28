/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020d6d9c();                            /* extern */
M2C_UNK func_020d6da0();                            /* extern */
M2C_UNK func_020d6ff0();                            /* extern */
M2C_UNK func_020d7004(u16);                         /* extern */
s32 func_020d730c();                                /* extern */
M2C_UNK func_0208f464(s32);                         /* extern */

void func_ov024_0215bf84(void) {
    u16 temp_r0;

    func_0208f464(*data_ov024_0215c1c4);
    temp_r0 = data_0214eefc & 1;
    if (temp_r0 != 0) {
        func_020d7004(temp_r0);
    } else if ((u16) (data_0214eefc & 2) != 0) {
        func_020d6ff0();
    }
    func_020d6d9c();
    if (func_020d730c() != 0) {
        data_ov024_0215c1c0 = 0x12C;
    }
    if ((s32) data_ov024_0215c1c0 > 0) {
        data_ov024_0215c1c0 -= 1;
    }
    func_020d6da0();
}
