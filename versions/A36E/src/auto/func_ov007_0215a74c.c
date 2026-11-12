#include "engine.h"
#include "m2c.h"

extern void *data_ov007_0215bf24;

s32 func_ov007_0215a74c(void) {
    if (data_ov007_0215bf24 == NULL) {
        return 0;
    }
    if ((s32) M2C_FIELD(data_ov007_0215bf24, s16 *, 0x12C) > 0) {
        return 1;
    }
    return 0;
}
