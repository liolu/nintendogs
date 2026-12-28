#include "engine.h"
#include "m2c.h"

extern void *data_02154940;

s32 func_020f16d4(void) {
    return M2C_FIELD(data_02154940, s32 *, 0xBA4);
}
