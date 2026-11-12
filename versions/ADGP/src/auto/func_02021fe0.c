#include "engine.h"
#include "m2c.h"

extern void *data_0214f384;

s32 func_02021fe0(s32 arg0) {
    if (arg0 == M2C_FIELD(data_0214f384, s8 *, 0xA)) {
        return (s32) M2C_FIELD(data_0214f384, s16 *, 0x20);
    }
    return -1;
}
