/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020c51ec(u8, s32);                     /* extern */
M2C_UNK func_020c5248(u8);                          /* extern */
M2C_UNK func_020704f0(void *);                      /* extern */

void func_020705fc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_020c51ec(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_020c5248(M2C_FIELD(arg0, u8 *, 0x3C));
    func_020704f0(arg0);
}
