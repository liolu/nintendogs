/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02083c7c();                            /* extern */

void func_02083bcc(s32 arg0) {
    if (data_021589e0 != 0) {
        return;
    }
    data_021589e0 = 1;
    func_02083c7c(arg0);
}
