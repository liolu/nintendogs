/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0207f4a0();                                /* extern */
M2C_UNK func_0207faf0(M2C_UNK, s32);                /* extern */
M2C_UNK func_0207fb04(M2C_UNK, s32);                /* extern */
s32 func_0207fb18(M2C_UNK);                         /* extern */
s32 func_0207fc00(M2C_UNK);                         /* extern */
M2C_UNK func_0207ff34(s32);                         /* extern */
M2C_UNK func_0207ff3c(s32);                         /* extern */
extern s32 data_02151f40;

void func_0207fd54(void) {
    func_0207fb04(2, func_0207fc00(2));
    func_0207faf0(2, func_0207fb18(2));
    if ((data_02151f40 != 0) && (*(u16 *) 0x027FFC40 != 2) && ((func_0207f4a0() & 3) != 1)) {
        return;
    }
    func_0207ff34(0x0200002B);
    func_0207ff3c(0x023E0021);
}
