#include "m2c.h"

#include "globals.h"
#pragma opt_strength_reduction off
s32 func_0211cc50(s32, u16);
void func_0211c5fc(s32, u16, s32);
void func_02106660(s32, s32);
void *func_020038a8(s32 arg0, s32 arg1);
void func_020f6740(s32 arg0);
void func_020f5f54(void *arg0);
void func_020f6614(void);
void func_020f6fb0(void);
void func_020f6cb4(s32 arg0) {
    s32 i;

    for (i = 0; i < 3; i++) {
        s32 t = M2C_FIELD((s8 *) data_02159efc + i * 4, s32 *, 8);
        if (t != 0 && arg0 == M2C_FIELD((s8 *) t, s16 *, 0x8C)) {
            M2C_FIELD((s8 *) t, u16 *, 0x20) &= ~1;
        }
    }
}
