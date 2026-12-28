#include "engine.h"
#include "m2c.h"

extern s32 data_0215ad84;

s32 func_020e227c(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x18) + data_0215ad84), s32 *, 0xA8) + 0x64;
}
