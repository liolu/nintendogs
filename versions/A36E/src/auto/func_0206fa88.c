/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02121f34(s32, M2C_UNK);                /* extern */
extern s32 data_0214dc88;

s32 func_0206fa88(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & data_0214dc88) {
        return 0;
    }
    func_02121f34(arg0, 0);
    data_0214dc88 |= arg0;
    return 1;
}
