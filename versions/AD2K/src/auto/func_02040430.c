/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200a9b0(s32);                             /* extern */
M2C_UNK func_02022724(s32, s32);                    /* extern */
M2C_UNK func_02022738(s32, s32);                    /* extern */
s32 func_02023aa0(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_0203074c();                                /* extern */
s32 func_020315e0(s32);                             /* extern */
M2C_UNK func_02032520(s32, M2C_UNK);                /* extern */
M2C_UNK func_02034518(s32);                         /* extern */
M2C_UNK func_020348cc(s32);                         /* extern */

void func_02040430(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_0203074c();
    temp_r0 = func_020315e0(arg0);
    if (temp_r0 != 0) {
        func_02034518(arg0);
        func_02022738(temp_r0, arg0 + 0x278);
        func_02022724(temp_r0, arg0 + 0x3B4);
        func_02032520(arg0, 0x300);
    }
    if (func_0200a9b0(arg0) != 0) {
        return;
    }
    if (func_02023aa0(arg0, 0, 1) != 0) {
        return;
    }
    if (temp_r5 == 0) {
        return;
    }
    func_020348cc(arg0);
}
