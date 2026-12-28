/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020d7de8();                            /* extern */
M2C_UNK func_020d7dec();                            /* extern */
M2C_UNK func_020d803c();                            /* extern */
M2C_UNK func_020d8050(u16);                         /* extern */
s32 func_020d8358();                                /* extern */
M2C_UNK func_0208feac(s32);                         /* extern */

void func_ov024_0215f024(void) {
    u16 temp_r0;

    func_0208feac(*data_ov024_0215f264);
    temp_r0 = data_0215ae48 & 1;
    if (temp_r0 != 0) {
        func_020d8050(temp_r0);
    } else if ((u16) (data_0215ae48 & 2) != 0) {
        func_020d803c();
    }
    func_020d7de8();
    if (func_020d8358() != 0) {
        data_ov024_0215f260 = 0x12C;
    }
    if ((s32) data_ov024_0215f260 > 0) {
        data_ov024_0215f260 -= 1;
    }
    func_020d7dec();
}
