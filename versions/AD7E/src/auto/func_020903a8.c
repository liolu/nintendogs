#include "engine.h"
#include "m2c.h"

extern s32 data_021567fc;

s32 func_020903a8(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x18) + data_021567fc), s32 *, 0xA8) + 4;
}
