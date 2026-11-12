#include "engine.h"
#include "m2c.h"

extern s32 data_0214b904;

s32 func_020421c0(s32 arg0) {
    return (s32) M2C_FIELD((data_0214b904 + arg0), s8 *, 0x16);
}
