/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u16 *data_021538c0;

s32 func_0202de9c(void *arg0) {
    if ((*data_021538c0 == 0x11) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9E8), u8 *, 0x72) == 4)) {
        return 1;
    }
    return 0;
}
