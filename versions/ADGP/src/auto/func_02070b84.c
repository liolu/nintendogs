/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020898f4(u8);                          /* extern */

void func_02070b84(void *arg0, u8 arg1) {
    if (arg0 == NULL) {
        return;
    }
    if (arg1 == M2C_FIELD(arg0, u8 *, 0x2E)) {
        return;
    }
    func_020898f4(M2C_FIELD(arg0, u8 *, 0x3C));
    M2C_FIELD(arg0, u8 *, 0x2E) = arg1;
}
