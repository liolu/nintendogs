#include "engine.h"
#include "m2c.h"

extern void *data_0214f384;

s32 func_0204499c(void) {
    if (M2C_FIELD(data_0214f384, s8 *, 0x13) == 3) {
        return 1;
    }
    return 0;
}
