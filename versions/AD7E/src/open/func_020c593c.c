#include "m2c.h"

#include "globals.h"
s32 *func_02003928(s32 arg0, s32 arg1);
#pragma opt_strength_reduction off
void func_020c593c(s32 arg0) {
    s16 i;

    data_0215b880    = func_02003928(arg0, 0x10);
    data_0215b880[0] = -1;
    for (i = 0; i < 2; i++) {
        M2C_FIELD((u8 *) data_0215b880 + i * 2, s16 *, 4) = -1;
        M2C_FIELD((u8 *) data_0215b880 + i * 4, u32 *, 8) = 1;
    }
}
