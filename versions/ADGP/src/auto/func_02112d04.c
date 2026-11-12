#include "engine.h"
#include "m2c.h"

extern s32 data_0215bca8;

s32 func_02112d04(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x294) + data_0215bca8), s32 *, 0x1DF8);
}
