#include "engine.h"
#include "m2c.h"

extern s32 data_0214b904;

void func_0204487c(s32 arg0) {
    M2C_FIELD((data_0214b904 + (arg0 * 4)), s32 *, 0x54) = 0;
}
