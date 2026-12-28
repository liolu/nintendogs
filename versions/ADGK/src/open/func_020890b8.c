#include "engine.h"
#include "m2c.h"

#include "globals.h"
void func_02067fe0(M2C_UNK, void *, M2C_UNK);
#pragma opt_strength_reduction off
s32 func_020043c4(M2C_UNK, M2C_UNK);
void func_020cec3c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_0209196c(M2C_UNK);
void func_02078060(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
void func_02083b9c(void *file);
s32 func_0208384c(void *file, const void *name);
u8 *func_020869ec(s32 arg0, s32 size);
void func_020836c8(void *file, void *dst, s32 size);
void func_02083804(void *file);
s32 func_02089ce0(s32 arg0);
void *func_02089cac(s32 arg0);
void func_020890b8(void) {
    volatile u16 tmp;

    if (data_0215a7a0 == 0) {
        return;
    }
    tmp = 0xF000;
    func_02067fe0(tmp, data_0215a82c, 0x600);
}
