#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0211c5fc(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((data_02159f08 + (arg0 << 0xB) + (arg1 * 0x10)), s32 *, 0x283C) = arg2;
}
