#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_020c9098(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0213f5d4 + (arg0 * 4)));
}
