#include "engine.h"
#include "m2c.h"

extern s32 data_0215bca8;

void func_02112c94(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((M2C_FIELD(((arg0 * 0x294) + data_0215bca8), s32 *, 0x1DF4) + (arg1 * 8)), s32 *, 0xC) = arg2;
}
