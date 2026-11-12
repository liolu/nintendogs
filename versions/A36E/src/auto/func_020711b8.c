#include "engine.h"
#include "m2c.h"

extern void *data_0214e6fc;

void func_020711b8(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(data_0214e6fc, s32 *, 0x80) + (arg0 * 0x10)), s32 *, 0x14) = arg1;
}
