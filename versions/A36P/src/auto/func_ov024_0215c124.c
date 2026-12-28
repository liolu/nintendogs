/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020d6d30();                            /* extern */
M2C_UNK func_020d6d34();                            /* extern */
M2C_UNK func_020d6f84();                            /* extern */
M2C_UNK func_020d6f98(u16);                         /* extern */
s32 func_020d72a0();                                /* extern */
M2C_UNK func_0208f6ac(s32);                         /* extern */

void func_ov024_0215c124(void) {
    u16 temp_r0;

    func_0208f6ac(*data_ov024_0215c364);
    temp_r0 = data_0214efdc & 1;
    if (temp_r0 != 0) {
        func_020d6f98(temp_r0);
    } else if ((u16) (data_0214efdc & 2) != 0) {
        func_020d6f84();
    }
    func_020d6d30();
    if (func_020d72a0() != 0) {
        data_ov024_0215c360 = 0x12C;
    }
    if ((s32) data_ov024_0215c360 > 0) {
        data_ov024_0215c360 -= 1;
    }
    func_020d6d34();
}
