/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02068be8();                            /* extern */
M2C_UNK func_0207f0a0(M2C_UNK, M2C_UNK);            /* extern */

void func_02005900(void) {
    func_0207f0a0(1, 1);
    func_02068be8();
    *(s32 *) 0x04001000 |= 0x10000;
}
