#include "m2c.h"

#include "globals.h"
s32 func_020b9c90(s16 arg0) {
    return M2C_FIELD((s8 *) data_0215b838 + arg0 * 0x18, s32 *, 0x14F4) + 4;
}
