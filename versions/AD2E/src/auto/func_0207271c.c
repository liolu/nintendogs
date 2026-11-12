/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020c4dd4(s32, s32);                    /* extern */
M2C_UNK func_020c64e0(s32);                         /* extern */
M2C_UNK func_0207278c(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_0207271c(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_0207278c(arg0, arg2, arg3);
    func_020c4dd4(arg0, arg0 + arg1);
    func_020c64e0(arg0);
}
