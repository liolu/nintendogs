/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0206553c(u16);                         /* extern */
M2C_UNK func_0206555c(u16);                         /* extern */

s32 func_02088bd4(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0206555c((u16) data_02155f5c);
            return 0;
        case 10:
            func_0206553c((u16) data_02155f5c);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
