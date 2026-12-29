#include "engine.h"
#include "m2c.h"

extern s32 data_0214a718;

s32 func_0206ab80(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x18) + data_0214a718), s32 *, 0xA8) + 0x64;
}
