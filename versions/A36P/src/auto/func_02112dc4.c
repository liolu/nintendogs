#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02112dc4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((M2C_FIELD(((arg0 * 0x294) + data_0215be48), s32 *, 0x1DF4) + (arg1 * 8)), s32 *, 0xC) = arg2;
}
