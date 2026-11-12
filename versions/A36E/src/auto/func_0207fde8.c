/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0207faf0(M2C_UNK, s32);                /* extern */
M2C_UNK func_0207fb04(M2C_UNK, s32);                /* extern */
s32 func_0207fb18(M2C_UNK);                         /* extern */
s32 func_0207fc00(M2C_UNK);                         /* extern */
extern s32 data_02151f3c;

void func_0207fde8(void) {
    if (data_02151f3c != 0) {
        return;
    }
    data_02151f3c = 1;
    func_0207fb04(0, func_0207fc00(0));
    func_0207faf0(0, func_0207fb18(0));
    func_0207faf0(2, 0);
    func_0207fb04(2, 0);
    func_0207fb04(3, func_0207fc00(3));
    func_0207faf0(3, func_0207fb18(3));
    func_0207fb04(4, func_0207fc00(4));
    func_0207faf0(4, func_0207fb18(4));
    func_0207fb04(5, func_0207fc00(5));
    func_0207faf0(5, func_0207fb18(5));
    func_0207fb04(6, func_0207fc00(6));
    func_0207faf0(6, func_0207fb18(6));
}
