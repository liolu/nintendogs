/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020276c4(s32, s32);                    /* extern */
M2C_UNK func_020276d8(s32, s32);                    /* extern */
s32 func_0202fd44();                                /* extern */
s32 func_020356ec(s32);                             /* extern */
M2C_UNK func_020374c0(s32, M2C_UNK);                /* extern */
M2C_UNK func_020394b8(s32);                         /* extern */
M2C_UNK func_0203e978(s32, s32);                    /* extern */
s32 func_ov004_0216bc88(s32, s32);                  /* extern */

void func_ov004_0216a8ac(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_0202fd44();
    if (temp_r0 != 0) {
        func_020394b8(arg0);
        func_020276d8(temp_r0, arg0 + 0x278);
        func_020276c4(temp_r0, arg0 + 0x3B4);
        func_020374c0(arg0, 0x300);
    }
    if (func_ov004_0216bc88(arg0, temp_r0) != 0) {
        return;
    }
    if (func_020356ec(arg0) == 0) {
        return;
    }
    func_0203e978(arg0, 0x4CF);
}
