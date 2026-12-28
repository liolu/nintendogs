/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_02037e28(void) {
    s32 temp_r2;

    temp_r2        = (*data_0214b904 * 0x10DCD) + 1;
    *data_0214b904 = temp_r2;
    return (s32) (s16) ((u16) ((u32) (temp_r2 << 0x10) >> 0x1F) + 0x141);
}
