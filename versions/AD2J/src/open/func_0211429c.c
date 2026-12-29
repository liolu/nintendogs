#include "m2c.h"

#include "globals.h"
void *func_02003844(s32 arg0, s32 arg1);
void func_02113acc(s32 arg0);
void func_021132e0(void *arg0);
void func_021139a0(void);
void func_02114324(void);
s32 func_01ffda04(s32);
s32 func_020f36d4(s32, u16);
void func_020f309c(s32, u16, s32);
void func_020ddf68(s32, s32);
void *func_0211429c(s32 arg0) {
    s16 i;

    data_02156a4c = func_02003844(arg0, 0x14);
#pragma opt_strength_reduction off
    for (i = 0; i < 3; i++) {
        *(u16 *) ((u8 *) data_02156a4c + i * 2)     = 0;
        *(s32 *) ((u8 *) data_02156a4c + i * 4 + 8) = 0;
    }
    func_02113acc(arg0);
    func_021132e0((void *) func_02114324);
    func_021139a0();
    return data_02156a4c;
}
