/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020311d4(M2C_UNK, s32);                    /* extern */
s32 func_02037358(M2C_UNK);                         /* extern */
s32 func_02037850(M2C_UNK);                         /* extern */
s32 func_0203fa18();                                /* extern */
M2C_UNK func_02047c30(M2C_UNK, s32);                /* extern */

s32 func_02058d50(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_0203fa18();
    if (temp_r0 == 0) {
        return 0;
    }
    if (func_02037358(arg0) >= 0xD) {
        return 0;
    }
    if (func_02037850(arg0) != 0) {
        if (func_02037358(arg0) == 0) {
            func_02047c30(arg0, 0x2FE);
        }
        return 1;
    }
    temp_r0_2 = func_020311d4(arg0, temp_r0);
    switch (temp_r0_2) {                            /* irregular */
        case 2:
            if (func_02037358(arg0) == 0) {
                func_02047c30(arg0, 0x2FF);
            }
            return 1;
        case 1:
            if (func_02037358(arg0) == 0) {
                func_02047c30(arg0, 0x2FE);
            }
            return 1;
        case 0:
            func_02047c30(arg0, 0x300);
            return 1;
        default:
            return 0;
    }
}
