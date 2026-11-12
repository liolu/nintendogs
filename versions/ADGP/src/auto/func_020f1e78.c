#include "m2c.h"

extern M2C_UNK data_0215bca0;

s32 func_020f1e78(void) {
    if (M2C_FIELD(&data_0215bca0, s32 *, 0) != 0) {
        return 1;
    }
    return 0;
}
