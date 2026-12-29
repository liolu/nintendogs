#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0206cf80(M2C_UNK, void *, M2C_UNK);
#pragma opt_strength_reduction off
s32 func_02009364(M2C_UNK, M2C_UNK);
void func_020a2ad8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_020b7620(M2C_UNK);
void func_0207d000(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
void func_02088ad4(void *file);
s32 func_02088784(void *file, const void *name);
u8 *func_02003928(s32 arg0, s32 size);
void func_02088600(void *file, void *dst, s32 size);
void func_0208873c(void *file);
s32 func_02006c1c(s32 arg0);
void *func_02006be8(s32 arg0);
void func_02005ff4(void) {
    volatile u16 tmp;

    if (data_0214f058 == 0) {
        return;
    }
    tmp = 0xF000;
    func_0206cf80(tmp, data_0214f0e4, 0x600);
}
