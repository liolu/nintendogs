#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_02148180;
extern void *data_0215bca8;

s32 func_0210bdf4(void) {
    return *((M2C_UNK *) ((s8 *) &data_02148180 + (M2C_FIELD(data_0215bca8, s32 *, 0x1113C) * 8)));
}
