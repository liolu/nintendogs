/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200f950(s32);                             /* extern */
M2C_UNK func_020276c4(s32, s32);                    /* extern */
M2C_UNK func_020276d8(s32, s32);                    /* extern */
s32 func_02028a40(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_020356ec();                                /* extern */
s32 func_02036580(s32);                             /* extern */
M2C_UNK func_020374c0(s32, M2C_UNK);                /* extern */
M2C_UNK func_020394b8(s32);                         /* extern */
M2C_UNK func_0203986c(s32);                         /* extern */

void func_020453d0(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_020356ec();
    temp_r0 = func_02036580(arg0);
    if (temp_r0 != 0) {
        func_020394b8(arg0);
        func_020276d8(temp_r0, arg0 + 0x278);
        func_020276c4(temp_r0, arg0 + 0x3B4);
        func_020374c0(arg0, 0x300);
    }
    if (func_0200f950(arg0) != 0) {
        return;
    }
    if (func_02028a40(arg0, 0, 1) != 0) {
        return;
    }
    if (temp_r5 == 0) {
        return;
    }
    func_0203986c(arg0);
}
