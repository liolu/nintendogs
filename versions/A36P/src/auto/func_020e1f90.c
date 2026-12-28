#include "engine.h"
#include "m2c.h"

extern s32 data_0215aea4;

s32 func_020e1f90(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x18) + data_0215aea4), s32 *, 0xA8) + 0x64;
}
