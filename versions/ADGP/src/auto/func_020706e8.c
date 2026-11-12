#include "m2c.h"

extern s32 data_02151704;

void func_020706e8(s32 arg0) {
    data_02151704 &= ~(1 << arg0);
}
