/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0206ad8c();                            /* extern */
M2C_UNK func_02074fd0();                            /* extern */

void func_02078394(void) {
    func_0206ad8c();
    func_02074fd0();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
}
