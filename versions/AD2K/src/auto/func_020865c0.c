#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020865c0(void) {
    M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) | 1);
}
