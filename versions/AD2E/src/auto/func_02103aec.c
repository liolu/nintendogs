#include "m2c.h"

extern M2C_UNK data_0215a038;

s32 func_02103aec(void) {
    if (M2C_FIELD(&data_0215a038, s32 *, 0) != 0) {
        return 1;
    }
    return 0;
}
