#include "engine.h"
#include "m2c.h"

extern void *data_02154940;

void func_020d9da8(s32 arg0) {
    M2C_FIELD(data_02154940, s32 *, 0xC0C) = arg0;
}
