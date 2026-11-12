/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02069ff8();                            /* extern */
M2C_UNK func_0207421c();                            /* extern */

void func_020775e0(void) {
    func_02069ff8();
    func_0207421c();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
}
