#include "engine.h"
#include "m2c.h"

extern s32 data_0214f384;

s32 func_020425e0(s32 arg0) {
    return (s32) M2C_FIELD((data_0214f384 + arg0), s8 *, 0x16);
}
