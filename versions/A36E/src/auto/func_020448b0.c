#include "m2c.h"

extern s32 data_0214b904;

s8 func_020448b0(s32 arg0) {
    return M2C_FIELD((data_0214b904 + arg0), s8 *, 0x1C);
}
