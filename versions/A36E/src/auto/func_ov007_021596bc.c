#include "engine.h"
#include "m2c.h"

extern void *data_ov007_0215bf20;

void func_ov007_021596bc(s32 arg0) {
    M2C_FIELD(data_ov007_0215bf20, s32 *, 0x18) = arg0;
}
