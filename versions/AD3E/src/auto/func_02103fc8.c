/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020ed280(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02104024();                            /* extern */

void func_02103fc8(void) {
    func_02104024();
    func_020ed280(2, 8, 1);
    *(s32 *) 0x0400101C = 0;
    *(u16 *) 0x0400100E &= ~0x40;
    *(u16 *) 0x0400100E = (*(u16 *) 0x0400100E & ~3) | 1;
}
