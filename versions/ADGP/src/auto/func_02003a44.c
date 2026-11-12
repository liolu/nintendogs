#include "m2c.h"

extern M2C_UNK data_0214e69c;

s32 func_02003a44(void) {
    if (M2C_FIELD(&data_0214e69c, u16 *, 4) == 0) {
        return 1;
    }
    return 0;
}
