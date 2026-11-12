#include "engine.h"
#include "m2c.h"

extern void *data_0215bca8;

void func_0210815c(s32 arg0, s32 arg1) {
    M2C_FIELD(data_0215bca8, s16 *, 0x48B4) = (s16) arg0;
    M2C_FIELD(data_0215bca8, s16 *, 0x48B6) = (s16) arg1;
}
