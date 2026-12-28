/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020685dc(M2C_UNK, s32, M2C_UNK);           /* extern */

s32 func_02068fc8(s32 arg0) {
    if (func_020685dc(5, (arg0 << 8) & 0x7F00, 0) >= 0) {
        return 1;
    }
    return 0;
}
