/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_02003928(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0207d0ec(s32, M2C_UNK);                /* extern */

void func_02007638(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02003928(arg0, 0x300);
    func_0207d0ec(temp_r0, 0x30);
    data_0214f858 = temp_r0;
}
