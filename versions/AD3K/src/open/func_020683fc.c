#include "m2c.h"
void func_02067754(s32, s32);
void func_020676e4(s32, s32, s32, s32);
void func_01ffd8b8(s32, s32, s32, s32);
void func_020683fc(s32 arg0, s32 arg1, s32 arg2, u32 arg3) {
    volatile u32 *p;

    func_02067754(arg0, -1);
    func_020676e4(arg0, arg1, arg3, 0x1000000);
    if (arg3 == 0) {
        return;
    }
    p = (volatile u32 *) (0x40000B0 + (arg0 * 3 + 2) * 4);
    while (*p & 0x80000000) {
    }
    func_01ffd8b8(arg0, arg1, arg2, 0xAF000001);
}
