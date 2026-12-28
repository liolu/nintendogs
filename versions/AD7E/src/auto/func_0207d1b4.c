#include "engine.h"
#include "m2c.h"

void func_0207d1b4(s32 arg0) {
    M2C_FIELD(arg0, u16 *, 0xA)        = 0U;
    M2C_FIELD(arg0, volatile u16 *, 8) = (u16) M2C_FIELD(arg0, volatile u16 *, 0xA);
    M2C_FIELD(arg0, s16 *, 0xC)        = 0;
    M2C_FIELD(arg0, s32 *, 0x10)       = 0;
}
