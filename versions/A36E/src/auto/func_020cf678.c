#include "m2c.h"

extern M2C_UNK data_02154938;

s32 func_020cf678(void) {
    if (M2C_FIELD(&data_02154938, s32 *, 0) != 0) {
        return 1;
    }
    return 0;
}
