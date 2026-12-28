#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02071408(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_0215235c + (arg0 * 0x24))) = (s32) (u16) arg1;
}
