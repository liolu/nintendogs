#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern u32 data_02146a80[];

s32 func_020d6e20(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) data_02146a80 + (arg0 * 4)));
}
