#include "engine.h"
#include "m2c.h"

extern u16 data_0214b6fc;

void func_02085bb4(s32 arg0) {
    data_0214b6fc |= (u16) (1 << arg0);
}
