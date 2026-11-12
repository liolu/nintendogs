#include "m2c.h"

extern M2C_UNK data_0214acf8;

s32 func_02003a50(void) {
    if (M2C_FIELD(&data_0214acf8, u16 *, 4) == 0) {
        return 1;
    }
    return 0;
}
