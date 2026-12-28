/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0206cf28(M2C_UNK, s32, s32, M2C_UNK);      /* extern */
s32 func_0206cfac();                                /* extern */
s32 func_0206d700(s32, s32, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_0207b9b0(s32, s32);                    /* extern */

s32 func_0206df60(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_0206cfac();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_0206d700(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_0206cf28(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_0207b9b0(temp_r0, temp_r0_2);
    return temp_r0;
}
