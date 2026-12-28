/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020f21e4(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020f2254(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_020f2664(s32, M2C_UNK);                /* extern */

void func_020fa340(void) {
    s32 temp_r0;

    temp_r0 = func_020f21e4(0, 4);
    func_020f2664(temp_r0, 0);
    func_020f2254(0, temp_r0, 0xE);
}
