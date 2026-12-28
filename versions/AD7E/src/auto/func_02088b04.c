/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02088bb4();                            /* extern */

void func_02088b04(s32 arg0) {
    if (data_021566e0 != 0) {
        return;
    }
    data_021566e0 = 1;
    func_02088bb4(arg0);
}
