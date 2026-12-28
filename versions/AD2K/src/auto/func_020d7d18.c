#include "engine.h"
#include "m2c.h"

extern u16 data_0215cae4;

void func_020d7d18(s32 arg0) {
    data_0215cae4 |= (u16) (1 << arg0);
}
