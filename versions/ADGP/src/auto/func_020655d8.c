/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_02150520;

s32 func_020655d8(void) {
    if (!(M2C_FIELD(&data_02150520, s32 *, 0x34) & 4)) {
        return 1;
    }
    return 0;
}
