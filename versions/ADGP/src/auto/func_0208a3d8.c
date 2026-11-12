/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02080704(s32, M2C_UNK);                /* extern */
extern s32 data_02157b20;

s16 func_0208a3d8(s32 arg0, s32 arg1) {
    func_02080704(data_02157b20, 0x280);
    return M2C_FIELD(((arg0 * 0x24) + data_02157b20 + (arg1 * 2)), s16 *, 0x20);
}
