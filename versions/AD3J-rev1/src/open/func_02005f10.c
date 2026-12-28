#include "engine.h"
#include "m2c.h"

#include "globals.h"
void func_0206dfbc(M2C_UNK, void *, M2C_UNK);
#pragma opt_strength_reduction off
s32 func_02009280(M2C_UNK, M2C_UNK);
void func_02117058(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_020c63bc(M2C_UNK);
void func_0207d0e0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
void func_0208ba94(void *file);
s32 func_0208b744(void *file, const void *name);
u8 *func_02003844(s32 arg0, s32 size);
void func_0208b5e8(void *file, void *dst, s32 size);
void func_0208b6fc(void *file);
s32 func_02006b38(s32 arg0);
void *func_02006b04(s32 arg0);
void func_02005f10(void) {
    volatile u16 tmp;

    if (data_0214a954 == 0) {
        return;
    }
    tmp = 0xF000;
    func_0206dfbc(tmp, data_0214a9e0, 0x600);
}
