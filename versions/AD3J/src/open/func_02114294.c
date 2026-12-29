#include "m2c.h"

#include "globals.h"
void *func_02003844(s32 arg0, s32 arg1);
void func_02113ac4(s32 arg0);
void func_021132d8(void *arg0);
void func_02113998(void);
void func_0211431c(void);
s32 func_01ffda04(s32);
s32 func_020f36d4(s32, u16);
void func_020f309c(s32, u16, s32);
void func_020ddf68(s32, s32);
void *func_02114294(s32 arg0) {
    s16 i;

    data_02156a4c = func_02003844(arg0, 0x14);
#pragma opt_strength_reduction off
    for (i = 0; i < 3; i++) {
        *(u16 *) ((u8 *) data_02156a4c + i * 2)     = 0;
        *(s32 *) ((u8 *) data_02156a4c + i * 4 + 8) = 0;
    }
    func_02113ac4(arg0);
    func_021132d8((void *) func_0211431c);
    func_02113998();
    return data_02156a4c;
}
