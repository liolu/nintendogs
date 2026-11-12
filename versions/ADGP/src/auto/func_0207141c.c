#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_02151b80;

void func_0207141c(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_02151b80 + (arg0 * 0x24))) = arg1;
}
