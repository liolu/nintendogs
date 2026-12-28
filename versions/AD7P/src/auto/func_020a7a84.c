/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02093d78();                                /* extern */
s32 func_020a7b4c(M2C_UNK);                         /* extern */
s32 func_020a7bac(M2C_UNK);                         /* extern */
s32 func_020a7c0c(M2C_UNK);                         /* extern */

s32 func_020a7a84(u32 arg0, M2C_UNK arg1) {
    s32 var_r2;

    var_r2 = 0xFFFF;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r2 = func_02093d78();
            break;
        case 1:
            var_r2 = func_020a7c0c(arg1);
            break;
        case 2:
            var_r2 = func_020a7bac(arg1);
            break;
        case 3:
            var_r2 = func_020a7b4c(arg1);
            break;
        case 4:
            var_r2 = 0x18;
            break;
        case 5:
            var_r2 = 0x19;
            break;
        case 6:
            var_r2 = 0x1A;
            break;
        case 7:
            var_r2 = 0x1C;
            break;
        case 8:
            var_r2 = 0x1D;
            break;
        case 9:
            var_r2 = 0x1B;
            break;
        case 10:
            var_r2 = 0x1E;
            break;
    }
    return var_r2;
}
