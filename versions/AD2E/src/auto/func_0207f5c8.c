/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0207f4bc();                            /* extern */
s32 func_02080c28();                                /* extern */
M2C_UNK func_02080c3c(s32);                         /* extern */

void func_0207f5c8(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_02080c28();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_0207f4bc();
    func_02080c3c(temp_r4);
}
