#include "m2c.h"

#include "globals.h"
#pragma opt_strength_reduction off
s32 *func_020869ec(s32 arg0, s32 arg1);
#pragma opt_strength_reduction off
#pragma opt_strength_reduction off
#pragma opt_strength_reduction off
#pragma opt_strength_reduction off
#pragma opt_strength_reduction off
void func_020a9968(void) {
    s16 i;

    data_0215ca40[0] = -1;
    for (i = 0; i < 2; i++) {
        M2C_FIELD((u8 *) data_0215ca40 + i * 2, s16 *, 4) = -1;
        M2C_FIELD((u8 *) data_0215ca40 + i * 4, u32 *, 8) = 1;
    }
}
