#include "m2c.h"
u32 func_0207c414(void);
void func_0207c428(u32);
void func_01ffd7ac(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02067c00(s32 arg0, s32 arg1, s32 arg2, u32 arg3) {
    volatile u32 *p;
    u32 state;

    if (arg3 == 0) {
        return;
    }
    p = (volatile u32 *) (0x40000B0 + (arg0 * 3 + 2) * 4);
    while (*p & 0x80000000) {
    }
    state                           = func_0207c414();
    *(u32 *) (0x40000E0 + arg0 * 4) = arg2;
    func_01ffd7ac(arg0, 0x40000E0 + arg0 * 4, arg1, (arg3 >> 2) | 0x85000000);
    func_0207c428(state);
    while (*p & 0x80000000) {
    }
}
