#include "m2c.h"

#include "globals.h"
#pragma opt_strength_reduction off
s32 func_02103268(s32, u16);
void func_02102c14(s32, u16, s32);
void func_020ecc78(s32, s32);
void *func_020038a8(s32 arg0, s32 arg1);
void func_02114e70(s32 arg0);
void func_02114684(void *arg0);
void func_02114d44(void);
void func_021156e0(void);
void func_021153e4(s32 arg0) {
    s32 i;

    for (i = 0; i < 3; i++) {
        s32 t = M2C_FIELD((s8 *) data_0215a078 + i * 4, s32 *, 8);
        if (t != 0 && arg0 == M2C_FIELD((s8 *) t, s16 *, 0x8C)) {
            M2C_FIELD((s8 *) t, u16 *, 0x20) &= ~1;
        }
    }
}
