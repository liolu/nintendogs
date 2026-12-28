/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02087d38();                            /* extern */

void func_02087c14(s32 arg0) {
    if (data_02152038 != 0) {
        return;
    }
    data_02152038 = 1;
    func_02087d38(arg0);
}
