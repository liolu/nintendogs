/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020895bc(s32, M2C_UNK);                /* extern */
extern s32 data_02151708;

s32 func_020707c4(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & data_02151708) {
        return 0;
    }
    func_020895bc(arg0, 0);
    data_02151708 |= arg0;
    return 1;
}
