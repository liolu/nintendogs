/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02085c84();                            /* extern */
M2C_UNK func_02085c88();                            /* extern */
M2C_UNK func_02085ed8();                            /* extern */
M2C_UNK func_02085eec(u16);                         /* extern */
s32 func_020861f4();                                /* extern */
M2C_UNK func_020ff170(s32);                         /* extern */

void func_ov022_02156b84(void) {
    u16 temp_r0;

    func_020ff170(*data_ov022_02156dc4);
    temp_r0 = data_02149e3c & 1;
    if (temp_r0 != 0) {
        func_02085eec(temp_r0);
    } else if ((u16) (data_02149e3c & 2) != 0) {
        func_02085ed8();
    }
    func_02085c84();
    if (func_020861f4() != 0) {
        data_ov022_02156dc0 = 0x12C;
    }
    if ((s32) data_ov022_02156dc0 > 0) {
        data_ov022_02156dc0 -= 1;
    }
    func_02085c88();
}
