/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0206a9a4();                            /* extern */
M2C_UNK func_02074a80();                            /* extern */

void func_02077e44(void) {
    func_0206a9a4();
    func_02074a80();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
}
