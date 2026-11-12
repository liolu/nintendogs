#include "engine.h"
#include "m2c.h"

extern s32 data_0214f384;

void func_02044cb0(s32 arg0) {
    M2C_FIELD((data_0214f384 + (arg0 * 4)), s32 *, 0x54) = 0;
}
