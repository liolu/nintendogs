/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02089480(s32, s32);                    /* extern */
s32 func_0208a4c8(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0208a510(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_02072a78(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == func_0208a4c8(arg2, arg3)) {
        func_0208a510(arg2, arg3, 0);
    }
    func_02089480(arg0, arg0 + arg1);
}
