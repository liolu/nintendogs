/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0203567c(M2C_UNK);                         /* extern */
s32 func_0204754c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0204fc38(M2C_UNK);                     /* extern */

void func_02047170(M2C_UNK arg0) {
    if (func_0204754c(arg0, 1) != 0) {
        return;
    }
    if (func_0203567c(arg0) == 0) {
        return;
    }
    func_0204fc38(arg0);
}
