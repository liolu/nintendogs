#include "m2c.h"

extern M2C_UNK data_0215a03c;

s32 func_02106ef0(void) {
    if (M2C_FIELD(&data_0215a03c, s32 *, 0) != 0) {
        return 1;
    }
    return 0;
}
