#include "engine.h"
#include "m2c.h"

extern u16 data_02159bbc;

void func_020d6f5c(s32 arg0) {
    data_02159bbc |= (u16) (1 << arg0);
}
