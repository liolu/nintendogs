/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_020038b8(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0207d0a4(s32, M2C_UNK);                /* extern */

void func_020075c8(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_020038b8(arg0, 0x300);
    func_0207d0a4(temp_r0, 0x30);
    data_0214f054 = temp_r0;
}
