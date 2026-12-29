/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a0a84(M2C_UNK, s32, s32);           /* extern */

void func_020a063c(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (arg0 == 0) {
        return;
    }
    if (arg1 == 0) {
        return;
    }
    if (arg1 == 0xFFFF) {
        return;
    }
    func_020a0a84(arg2, arg0, arg1);
}
