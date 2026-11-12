/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0207fa08(s32, M2C_UNK);                /* extern */
extern s32 data_02157fc0;

s16 func_02122d6c(s32 arg0, s32 arg1) {
    func_0207fa08(data_02157fc0, 0x280);
    return M2C_FIELD(((arg0 * 0x24) + data_02157fc0 + (arg1 * 2)), s16 *, 0x20);
}
