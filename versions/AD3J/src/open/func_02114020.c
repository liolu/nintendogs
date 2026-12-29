#include "m2c.h"

#include "globals.h"
#pragma opt_strength_reduction off
s32 func_020f36d4(s32, u16);
void func_020f309c(s32, u16, s32);
void func_020ddf68(s32, s32);
void *func_02003844(s32 arg0, s32 arg1);
void func_02113ac4(s32 arg0);
void func_021132d8(void *arg0);
void func_02113998(void);
void func_0211431c(void);
void func_02114020(s32 arg0) {
    s32 i;

    for (i = 0; i < 3; i++) {
        s32 t = M2C_FIELD((s8 *) data_02156a4c + i * 4, s32 *, 8);
        if (t != 0 && arg0 == M2C_FIELD((s8 *) t, s16 *, 0x8C)) {
            M2C_FIELD((s8 *) t, u16 *, 0x20) &= ~1;
        }
    }
}
