#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_02115310(s32 arg0, s32 arg1) {
    return M2C_FIELD((M2C_FIELD(((arg0 * 0x294) + data_0215ec98), s32 *, 0x1df8) + (arg1 * 8)), s32 *, 0xC);
}
