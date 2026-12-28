#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_020e2218(s32 arg0) {
    s32 temp_r2;

    temp_r2       = arg0 * 0x1F40;
    data_0215b608 = temp_r2;
    return temp_r2 + 0xC;
}
