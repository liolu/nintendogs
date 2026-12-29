#include "m2c.h"
u32 func_020b0e80(void);
void func_020b0e94(u32);
void func_01ffda34(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0209d6e8(s32 arg0, s32 arg1, s32 arg2, u32 arg3) {
    volatile u32 *p;
    u32 state;

    if (arg3 == 0) {
        return;
    }
    p = (volatile u32 *) (0x40000B0 + (arg0 * 3 + 2) * 4);
    while (*p & 0x80000000) {
    }
    state                           = func_020b0e80();
    *(u32 *) (0x40000E0 + arg0 * 4) = arg2;
    func_01ffda34(arg0, 0x40000E0 + arg0 * 4, arg1, (arg3 >> 1) | 0x81000000);
    func_020b0e94(state);
    while (*p & 0x80000000) {
    }
}
