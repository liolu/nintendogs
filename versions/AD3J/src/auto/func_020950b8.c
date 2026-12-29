#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020950b8(s32 arg0, s32 arg1) {
    M2C_FIELD((data_0214f2c8 + (arg0 * 4)), s32 *, 0x18) = arg1;
}
