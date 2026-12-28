#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_020ec804(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_02146fcc + (arg0 * 4)));
}
