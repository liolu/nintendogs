#include "m2c.h"

#include "globals.h"
s32 *func_020038a8(s32 arg0, s32 arg1);
#pragma opt_strength_reduction off
void func_020d9c50(s32 arg0) {
    s16 i;

    data_02159ea0    = func_020038a8(arg0, 0x10);
    data_02159ea0[0] = -1;
    for (i = 0; i < 2; i++) {
        M2C_FIELD((u8 *) data_02159ea0 + i * 2, s16 *, 4) = -1;
        M2C_FIELD((u8 *) data_02159ea0 + i * 4, u32 *, 8) = 1;
    }
}
