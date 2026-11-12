/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02067e54();                            /* extern */
M2C_UNK func_0207e31c(M2C_UNK, M2C_UNK);            /* extern */

void func_020058f0(void) {
    func_0207e31c(1, 1);
    func_02067e54();
    *(s32 *) 0x04001000 |= 0x10000;
}
