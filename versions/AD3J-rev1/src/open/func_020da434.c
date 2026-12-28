#include "m2c.h"

#include "globals.h"
void *func_02003844(s32 arg0, s32 arg1);
void func_020d9c64(s32 arg0);
void func_020d9478(void *arg0);
void func_020d9b38(void);
void func_020da4bc(void);
s32 func_01ffda04(s32);
s32 func_020b9144(s32, u16);
void func_020b8b0c(s32, u16, s32);
void func_020a35a4(s32, s32);
void *func_020da434(s32 arg0) {
    s16 i;

    data_02154ca4 = func_02003844(arg0, 0x14);
#pragma opt_strength_reduction off
    for (i = 0; i < 3; i++) {
        *(u16 *) ((u8 *) data_02154ca4 + i * 2)     = 0;
        *(s32 *) ((u8 *) data_02154ca4 + i * 4 + 8) = 0;
    }
    func_020d9c64(arg0);
    func_020d9478((void *) func_020da4bc);
    func_020d9b38();
    return data_02154ca4;
}
