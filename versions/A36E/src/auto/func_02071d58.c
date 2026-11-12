/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02121df8(s32, s32);                    /* extern */
s32 func_02122e5c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_02122ea4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_02071d58(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == func_02122e5c(arg2, arg3)) {
        func_02122ea4(arg2, arg3, 0);
    }
    func_02121df8(arg0, arg0 + arg1);
}
