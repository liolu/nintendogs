/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_0214e69c;
extern M2C_UNK data_0214e778;

s32 func_02003a7c(void) {
    if ((M2C_FIELD(&data_0214e778, u16 *, 4) == 0) && (M2C_FIELD(&data_0214e69c, u16 *, 4) == 0)) {
        return 1;
    }
    return 0;
}
