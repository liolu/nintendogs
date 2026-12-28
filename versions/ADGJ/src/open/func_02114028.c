#include "m2c.h"

#include "globals.h"
#pragma opt_strength_reduction off
s32 func_020f36d4(s32, u16);
void func_020f309c(s32, u16, s32);
void func_020ddf68(s32, s32);
void *func_02003844(s32 arg0, s32 arg1);
void func_02113acc(s32 arg0);
void func_021132e0(void *arg0);
void func_021139a0(void);
void func_02114324(void);
void func_02114028(s32 arg0) {
    s32 i;

    for (i = 0; i < 3; i++) {
        s32 t = M2C_FIELD((s8 *) data_02156a4c + i * 4, s32 *, 8);
        if (t != 0 && arg0 == M2C_FIELD((s8 *) t, s16 *, 0x8C)) {
            M2C_FIELD((s8 *) t, u16 *, 0x20) &= ~1;
        }
    }
}
