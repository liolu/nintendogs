/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020c6c04();                            /* extern */

void func_020c6ae0(s32 arg0) {
    if (data_02155438 != 0) {
        return;
    }
    data_02155438 = 1;
    func_020c6c04(arg0);
}
