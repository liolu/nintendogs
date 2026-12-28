/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020d702c();                            /* extern */
M2C_UNK func_020d7030();                            /* extern */
M2C_UNK func_020d7280();                            /* extern */
M2C_UNK func_020d7294(u16);                         /* extern */
s32 func_020d759c();                                /* extern */
M2C_UNK func_0208f600(s32);                         /* extern */

void func_ov024_0215c044(void) {
    u16 temp_r0;

    func_0208f600(*data_ov024_0215c284);
    temp_r0 = data_0214f800 & 1;
    if (temp_r0 != 0) {
        func_020d7294(temp_r0);
    } else if ((u16) (data_0214f800 & 2) != 0) {
        func_020d7280();
    }
    func_020d702c();
    if (func_020d759c() != 0) {
        data_ov024_0215c280 = 0x12C;
    }
    if ((s32) data_ov024_0215c280 > 0) {
        data_ov024_0215c280 -= 1;
    }
    func_020d7030();
}
