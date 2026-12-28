#include "engine.h"
#include "m2c.h"

extern u16 data_02154b54;

void func_0211d824(s32 arg0) {
    data_02154b54 |= (u16) (1 << arg0);
}
