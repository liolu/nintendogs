#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_021150e4(s32 arg0, s32 arg1) {
    return (s32) (M2C_FIELD((M2C_FIELD(((arg0 * 0x294) + data_0215ec98), s32 *, 0x1df8) + (arg1 * 8)), s16 *, 0xA) << 0x14) >>
           0x14;
}
