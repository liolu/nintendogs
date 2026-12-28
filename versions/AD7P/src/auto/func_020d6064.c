#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern u32 data_02144fe4[];

s32 func_020d6064(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) data_02144fe4 + (arg0 * 4)));
}
