#include "m2c.h"

#include "globals.h"
s32 func_020940b8(s16 arg0) {
    return M2C_FIELD((s8 *) data_0215c640 + arg0 * 0x18, s32 *, 0x14F4) + 4;
}
