/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0212223c(u8, s32);                     /* extern */
M2C_UNK func_02122298(u8);                          /* extern */
M2C_UNK func_0206fb9c(void *);                      /* extern */

void func_0206fca8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_0212223c(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_02122298(M2C_FIELD(arg0, u8 *, 0x3C));
    func_0206fb9c(arg0);
}
