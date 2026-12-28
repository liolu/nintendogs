#include "engine.h"
#include "m2c.h"

#include "globals.h"
void func_0206cfac(M2C_UNK, void *, M2C_UNK);
#pragma opt_strength_reduction off
s32 func_020092f4(M2C_UNK, M2C_UNK);
void func_020cdbe0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_020908f0(M2C_UNK);
void func_0207cfb8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
void func_020888d8(void *file);
s32 func_02088588(void *file, const void *name);
u8 *func_020038b8(s32 arg0, s32 size);
void func_02088404(void *file, void *dst, s32 size);
void func_02088540(void *file);
s32 func_02006bac(s32 arg0);
void *func_02006b78(s32 arg0);
void func_02005f84(void) {
    volatile u16 tmp;

    if (data_0214e854 == 0) {
        return;
    }
    tmp = 0xF000;
    func_0206cfac(tmp, data_0214e8e0, 0x600);
}
