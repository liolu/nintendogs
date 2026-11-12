/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02068800();                            /* extern */
M2C_UNK func_0207eb80(M2C_UNK, M2C_UNK);            /* extern */

void func_020058f0(void) {
    func_0207eb80(1, 1);
    func_02068800();
    *(s32 *) 0x04001000 |= 0x10000;
}
