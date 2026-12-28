#include "engine.h"
#include "m2c.h"

extern u16 data_02159338;

void func_020d6ccc(s32 arg0) {
    data_02159338 |= (u16) (1 << arg0);
}
