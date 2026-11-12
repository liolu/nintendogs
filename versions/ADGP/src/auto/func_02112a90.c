#include "engine.h"
#include "m2c.h"

extern s32 data_0215bca8;

s32 func_02112a90(s32 arg0, s32 arg1) {
    return (s32) (M2C_FIELD((M2C_FIELD(((arg0 * 0x294) + data_0215bca8), s32 *, 0x1DF4) + (arg1 * 8)), s16 *, 0xA) << 0x14) >>
           0x14;
}
