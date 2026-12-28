#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_021010d0(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0214aab8 + (arg0 * 4)));
}
