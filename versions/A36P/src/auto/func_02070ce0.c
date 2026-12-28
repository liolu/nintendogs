#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02070ce0(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_02151c5c + (arg0 * 0x24))) = (s32) (u16) arg1;
}
