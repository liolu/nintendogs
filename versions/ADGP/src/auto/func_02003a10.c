/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_0214e69c;
extern M2C_UNK data_0214e778;

s32 func_02003a10(void) {
    if ((M2C_FIELD(&data_0214e778, u16 *, 4) == 2) && (M2C_FIELD(&data_0214e69c, u16 *, 4) == 2)) {
        return 1;
    }
    return 0;
}
