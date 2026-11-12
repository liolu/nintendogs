#include "engine.h"
#include "m2c.h"

extern void *data_02159334;

void func_020d5160(s32 arg0) {
    M2C_FIELD(data_02159334, s32 *, 0x1C) = arg0;
}
