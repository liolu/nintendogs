/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0203ec38(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_02047c30(M2C_UNK, s32);                /* extern */
s32 func_0204fc1c(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

void func_0204f6bc(M2C_UNK arg0) {
    if (func_0204fc1c(arg0, 1, 0) != 0) {
        return;
    }
    if (func_0203ec38(arg0, 0x2E) == 0) {
        return;
    }
    func_02047c30(arg0, 0x2E7);
}
