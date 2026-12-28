/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02022724(s32, s32);                    /* extern */
M2C_UNK func_02022738(s32, s32);                    /* extern */
s32 func_0202ada4();                                /* extern */
s32 func_0203074c(s32);                             /* extern */
M2C_UNK func_02032520(s32, M2C_UNK);                /* extern */
M2C_UNK func_02034518(s32);                         /* extern */
M2C_UNK func_020399d8(s32, s32);                    /* extern */
s32 func_ov004_0216ed28(s32, s32);                  /* extern */

void func_ov004_0216d94c(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_0202ada4();
    if (temp_r0 != 0) {
        func_02034518(arg0);
        func_02022738(temp_r0, arg0 + 0x278);
        func_02022724(temp_r0, arg0 + 0x3B4);
        func_02032520(arg0, 0x300);
    }
    if (func_ov004_0216ed28(arg0, temp_r0) != 0) {
        return;
    }
    if (func_0203074c(arg0) == 0) {
        return;
    }
    func_020399d8(arg0, 0x4CF);
}
