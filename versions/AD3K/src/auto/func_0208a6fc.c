/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_020869ec(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0207814c(s32, M2C_UNK);                /* extern */

void func_0208a6fc(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_020869ec(arg0, 0x300);
    func_0207814c(temp_r0, 0x30);
    data_0215afa0 = temp_r0;
}
