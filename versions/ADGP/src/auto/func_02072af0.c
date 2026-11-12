/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02089480(s32, s32);                    /* extern */
M2C_UNK func_0208ab50(s32);                         /* extern */
M2C_UNK func_02072b9c(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_02072af0(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_02072b9c(arg0, arg2, arg3);
    func_02089480(arg0, arg0 + arg1);
    func_0208ab50(arg0);
}
