/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02088a24();                            /* extern */

void func_02088900(s32 arg0) {
    if (data_02155f58 != 0) {
        return;
    }
    data_02155f58 = 1;
    func_02088a24(arg0);
}
