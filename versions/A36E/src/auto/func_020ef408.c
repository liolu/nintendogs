/* compiler: 1.2/base */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020ef408(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((M2C_FIELD(((arg0 * 0x294) + data_02154940), s32 *, 0xc18) + (arg1 * 8)), s32 *, 0xC) = arg2;
}
