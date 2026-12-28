/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0203539c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0203e4e8(M2C_UNK, s32);                /* extern */
s32 func_0204659c(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

void func_02046274(M2C_UNK arg0) {
    if (func_0204659c(arg0, 1, 0) != 0) {
        return;
    }
    if (func_0203539c(arg0, 0x10) == 0) {
        return;
    }
    func_0203e4e8(arg0, 0x2EB);
}
