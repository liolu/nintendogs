/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_02080400();                                /* extern */
M2C_UNK func_02080a08(M2C_UNK, s32);                /* extern */
M2C_UNK func_02080a1c(M2C_UNK, s32);                /* extern */
s32 func_02080a30(M2C_UNK);                         /* extern */
s32 func_02080b1c(M2C_UNK);                         /* extern */
M2C_UNK func_02080e40(s32);                         /* extern */
M2C_UNK func_02080e48(s32);                         /* extern */

void func_02080c74(void) {
    func_02080a1c(2, func_02080b1c(2));
    func_02080a08(2, func_02080a30(2));
    if ((data_021566e8 != 0) && ((func_02080400() & 3) != 1)) {
        return;
    }
    func_02080e40(0x0200002B);
    func_02080e48(0x023E0021);
}
