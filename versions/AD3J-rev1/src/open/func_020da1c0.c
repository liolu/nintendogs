#include "m2c.h"

#include "globals.h"
#pragma opt_strength_reduction off
s32 func_020b9144(s32, u16);
void func_020b8b0c(s32, u16, s32);
void func_020a35a4(s32, s32);
void *func_02003844(s32 arg0, s32 arg1);
void func_020d9c64(s32 arg0);
void func_020d9478(void *arg0);
void func_020d9b38(void);
void func_020da4bc(void);
void func_020da1c0(s32 arg0) {
    s32 i;

    for (i = 0; i < 3; i++) {
        s32 t = M2C_FIELD((s8 *) data_02154ca4 + i * 4, s32 *, 8);
        if (t != 0 && arg0 == M2C_FIELD((s8 *) t, s16 *, 0x8C)) {
            M2C_FIELD((s8 *) t, u16 *, 0x20) &= ~1;
        }
    }
}
