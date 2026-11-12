#include "engine.h"
#include "m2c.h"

extern s32 data_0214b904;

s32 func_02044898(s32 arg0) {
    return M2C_FIELD((data_0214b904 + (arg0 * 4)), s32 *, 0x48);
}
