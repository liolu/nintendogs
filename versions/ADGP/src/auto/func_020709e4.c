/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020898c4(u8, s32);                     /* extern */
M2C_UNK func_02089980(u8);                          /* extern */
M2C_UNK func_020708d8(void *);                      /* extern */

void func_020709e4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_020898c4(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_02089980(M2C_FIELD(arg0, u8 *, 0x3C));
    func_020708d8(arg0);
}
