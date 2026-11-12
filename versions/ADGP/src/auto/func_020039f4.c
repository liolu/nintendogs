#include "m2c.h"

extern M2C_UNK data_0214e778;

s32 func_020039f4(void) {
    if (M2C_FIELD(&data_0214e778, u16 *, 4) == 2) {
        return 1;
    }
    return 0;
}
