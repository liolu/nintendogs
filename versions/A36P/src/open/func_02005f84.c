#include "engine.h"
#include "m2c.h"

#include "globals.h"
void func_0206c7bc(M2C_UNK, void *, M2C_UNK);
#pragma opt_strength_reduction off
s32 func_020092f4(M2C_UNK, M2C_UNK);
void func_020cdb74(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_02090b38(M2C_UNK);
void func_0207c910(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
void func_02088364(void *file);
s32 func_02088014(void *file, const void *name);
u8 *func_020038b8(s32 arg0, s32 size);
void func_02087e90(void *file, void *dst, s32 size);
void func_02087fcc(void *file);
s32 func_02006bac(s32 arg0);
void *func_02006b78(s32 arg0);
void func_02005f84(void) {
    volatile u16 tmp;

    if (data_0214e934 == 0) {
        return;
    }
    tmp = 0xF000;
    func_0206c7bc(tmp, data_0214e9c0, 0x600);
}
