#include "m2c.h"

extern M2C_UNK data_0214e69c;

s32 func_020039d8(void) {
    if (M2C_FIELD(&data_0214e69c, u16 *, 4) == 2) {
        return 1;
    }
    return 0;
}
