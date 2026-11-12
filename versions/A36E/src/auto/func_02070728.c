#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_0214e100;

void func_02070728(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_0214e100 + (arg0 * 0x24))) = arg1;
}
