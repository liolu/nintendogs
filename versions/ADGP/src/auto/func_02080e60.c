#include "m2c.h"

extern u16 data_02155ef0;

void func_02080e60(s32 arg0) {
    data_02155ef0 |= 1 << arg0;
}
