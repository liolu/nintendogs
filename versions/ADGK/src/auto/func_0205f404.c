/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0205edac();                            /* extern */
s32 func_0205f168(M2C_UNK, M2C_UNK);                /* extern */
s32 func_0205f26c();                                /* extern */
M2C_UNK func_020686b8(M2C_UNK, M2C_UNK);            /* extern */

s32 func_0205f404(void) {
    s32 temp_r0;

    if (func_0205f26c() != 0) {
        return 3;
    }
    temp_r0 = func_0205f168(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0205edac();
    func_020686b8(0xA, 0);
    data_021523d4 = 0;
    data_021523d0 = 0;
    return 0;
}
