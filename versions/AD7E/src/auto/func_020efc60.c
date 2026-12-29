#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_020efc60(s32 arg0, s32 arg1) {
    return M2C_FIELD((M2C_FIELD(((arg0 * 0x294) + data_0215b8b4), s32 *, 0x1df8) + (arg1 * 8)), s32 *, 0xC);
}
