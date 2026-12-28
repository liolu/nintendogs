/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02060604(u16);                         /* extern */
M2C_UNK func_02060624(u16);                         /* extern */

s32 func_02083e2c(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_02060624((u16) data_021589e4);
            return 0;
        case 10:
            func_02060604((u16) data_021589e4);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
