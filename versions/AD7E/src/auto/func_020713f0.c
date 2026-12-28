#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020713f0(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_02152260 + (arg0 * 0x24))) = arg1;
}
