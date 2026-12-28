#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02113064(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((data_0215bd78 + (arg0 << 0xB) + (arg1 * 0x10)), s16 *, 0x2844) = (s16) arg2;
}
