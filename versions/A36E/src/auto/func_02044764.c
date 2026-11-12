#include "engine.h"
#include "m2c.h"

extern void *data_0214b904;

s32 func_02044764(void) {
    if (M2C_FIELD(data_0214b904, s8 *, 0xE) != 0) {
        return 1;
    }
    return 0;
}
