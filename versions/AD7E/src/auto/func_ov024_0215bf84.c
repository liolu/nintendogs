/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020abc84();                            /* extern */
M2C_UNK func_020abc88();                            /* extern */
M2C_UNK func_020abed8();                            /* extern */
M2C_UNK func_020abeec(u16);                         /* extern */
s32 func_020ac1f4();                                /* extern */
M2C_UNK func_020b6194(s32);                         /* extern */

void func_ov024_0215bf84(void) {
    u16 temp_r0;

    func_020b6194(*data_ov024_0215c1c4);
    temp_r0 = data_0214f700 & 1;
    if (temp_r0 != 0) {
        func_020abeec(temp_r0);
    } else if ((u16) (data_0214f700 & 2) != 0) {
        func_020abed8();
    }
    func_020abc84();
    if (func_020ac1f4() != 0) {
        data_ov024_0215c1c0 = 0x12C;
    }
    if ((s32) data_ov024_0215c1c0 > 0) {
        data_ov024_0215c1c0 -= 1;
    }
    func_020abc88();
}
