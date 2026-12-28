#include "m2c.h"

#include "globals.h"
#pragma opt_strength_reduction off
s32 func_020efc60(s32, u16);
void func_020ef63c(s32, u16, s32);
void func_020d8a50(s32, s32);
void *func_02003928(s32 arg0, s32 arg1);
void func_021018cc(s32 arg0);
void func_021010e0(void *arg0);
void func_021017a0(void);
void func_0210213c(void);
void func_02101e40(s32 arg0) {
    s32 i;

    for (i = 0; i < 3; i++) {
        s32 t = M2C_FIELD((s8 *) data_0215ba78 + i * 4, s32 *, 8);
        if (t != 0 && arg0 == M2C_FIELD((s8 *) t, s16 *, 0x8C)) {
            M2C_FIELD((s8 *) t, u16 *, 0x20) &= ~1;
        }
    }
}
