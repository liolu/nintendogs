/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020fde08(M2C_UNK);                     /* extern */
M2C_UNK func_0210a89c(M2C_UNK);                     /* extern */
extern void *data_0215bca8;

void func_02108950(void) {
    if (M2C_FIELD(data_0215bca8, s32 *, 0xA8) != 7) {
        return;
    }
    func_020fde08(2);
    M2C_FIELD(data_0215bca8, s32 *, 0x1D14) = 0x12;
    func_0210a89c(4);
}
