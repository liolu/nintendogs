#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_02044ce4(s32 arg0) {
    return (s32) M2C_FIELD((((s32) data_0214f384) + arg0), s8 *, 0x1C);
}
