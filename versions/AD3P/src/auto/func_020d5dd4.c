#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern u32 data_02144750[];

s32 func_020d5dd4(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) data_02144750 + (arg0 * 4)));
}
