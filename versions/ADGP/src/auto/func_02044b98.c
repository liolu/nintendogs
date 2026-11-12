#include "engine.h"
#include "m2c.h"

extern void *data_0214f384;

s32 func_02044b98(void) {
    if (M2C_FIELD(data_0214f384, s8 *, 0xE) != 0) {
        return 1;
    }
    return 0;
}
