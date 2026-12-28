#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_02114f6c(s32 arg0, s32 arg1) {
    return (s32) M2C_FIELD((data_0215ec98 + (arg0 << 0xB) + (arg1 * 0x10)), s16 *, 0x284c);
}
