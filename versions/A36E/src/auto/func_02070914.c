/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0206fa50();                            /* extern */

void func_02070914(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        return;
    }
    func_0206fa50();
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
}
