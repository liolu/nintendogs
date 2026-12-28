#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_020eb75c(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_02144d70 + (arg0 * 4)));
}
