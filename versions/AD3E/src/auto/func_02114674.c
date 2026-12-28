#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_02114674(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0214a224 + (arg0 * 4)));
}
