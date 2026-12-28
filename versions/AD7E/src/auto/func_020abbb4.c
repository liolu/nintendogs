#include "engine.h"
#include "m2c.h"

extern u16 data_0215782c;

void func_020abbb4(s32 arg0) {
    data_0215782c |= (u16) (1 << arg0);
}
