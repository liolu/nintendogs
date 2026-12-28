#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_020f5f44(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_021449b8 + (arg0 * 4)));
}
