#include "m2c.h"

#include "globals.h"
#pragma opt_strength_reduction off
s32 *func_02003844(s32 arg0, s32 arg1);
#pragma opt_strength_reduction off
#pragma opt_strength_reduction off
#pragma opt_strength_reduction off
#pragma opt_strength_reduction off
#pragma opt_strength_reduction off
void func_020cb6ac(void) {
    s16 i;

    data_021554b4[0] = -1;
    for (i = 0; i < 2; i++) {
        M2C_FIELD((u8 *) data_021554b4 + i * 2, s16 *, 4) = -1;
        M2C_FIELD((u8 *) data_021554b4 + i * 4, u32 *, 8) = 1;
    }
}
