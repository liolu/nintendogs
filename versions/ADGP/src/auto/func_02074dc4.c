#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02074dc4(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_02152ca0 + (arg0 * 4))) = arg1 | (arg0 << 0x1E);
}
