#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02071050(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_0215029c + (arg0 * 0x24))) = (s32) (u16) arg1;
}
