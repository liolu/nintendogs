#include "engine.h"
#include "m2c.h"

extern void *data_02154940;

void func_020e49a0(s32 arg0) {
    M2C_FIELD(data_02154940, s32 *, 0xB38) = arg0;
}
