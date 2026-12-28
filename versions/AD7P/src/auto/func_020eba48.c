#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_020eba48(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_02145530 + (arg0 * 4)));
}
