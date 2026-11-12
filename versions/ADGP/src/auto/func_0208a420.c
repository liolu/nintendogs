/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02080704(void *, M2C_UNK);             /* extern */
extern void *data_02157b20;

s32 func_0208a420(void) {
    func_02080704(data_02157b20, 0x280);
    return M2C_FIELD(data_02157b20, s32 *, 4);
}
