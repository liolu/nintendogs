/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020c4da8(s32, s32);                    /* extern */
M2C_UNK func_020c6494(s32);                         /* extern */
M2C_UNK func_0207278c(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_020726e0(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_0207278c(arg0, arg2, arg3);
    func_020c4da8(arg0, arg0 + arg1);
    func_020c6494(arg0);
}
