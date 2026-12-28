#include "engine.h"
#include "m2c.h"

#include "globals.h"
void func_0206c218(M2C_UNK, void *, M2C_UNK);
#pragma opt_strength_reduction off
s32 func_020092e4(M2C_UNK, M2C_UNK);
void func_02114778(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_0208e170(M2C_UNK);
void func_0207c234(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
void func_02087bec(void *file);
s32 func_0208789c(void *file, const void *name);
u8 *func_020038a8(s32 arg0, s32 size);
void func_02087740(void *file, void *dst, s32 size);
void func_02087854(void *file);
s32 func_02006b9c(s32 arg0);
void *func_02006b68(s32 arg0);
void func_02005f74(void) {
    volatile u16 tmp;

    if (data_0214add4 == 0) {
        return;
    }
    tmp = 0xF000;
    func_0206c218(tmp, data_0214ae60, 0x600);
}
