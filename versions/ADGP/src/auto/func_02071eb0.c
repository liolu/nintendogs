#include "engine.h"
#include "m2c.h"

extern void *data_02152180;

void func_02071eb0(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(data_02152180, s32 *, 0x80) + (arg0 * 0x10)), s32 *, 0x14) = arg1;
}
