#include "m2c.h"

extern M2C_UNK data_0214acf8;

s32 func_020039e4(void) {
    if (M2C_FIELD(&data_0214acf8, u16 *, 4) == 2) {
        return 1;
    }
    return 0;
}
