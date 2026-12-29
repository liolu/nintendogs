#include "engine.h"
#include "m2c.h"

#include "globals.h"
void func_0209dbd4(M2C_UNK, void *, M2C_UNK);
#pragma opt_strength_reduction off
s32 func_02012bf8(M2C_UNK, M2C_UNK);
void func_0207c7f8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_02100304(M2C_UNK);
void func_020acd54(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
void func_020c6ab8(void *file);
s32 func_020c6768(void *file, const void *name);
u8 *func_02003844(s32 arg0, s32 size);
void func_020c660c(void *file, void *dst, s32 size);
void func_020c6720(void *file);
s32 func_02006b38(s32 arg0);
void *func_02006b04(s32 arg0);
void func_02005f10(void) {
    volatile u16 tmp;

    if (data_02149794 == 0) {
        return;
    }
    tmp = 0xF000;
    func_0209dbd4(tmp, data_02149820, 0x600);
}
