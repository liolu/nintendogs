#include "m2c.h"
void func_020f8250(void *, s32);
void func_020f7df4(void *, void *, void *, s32);
void func_020f7fd8(void *, s32);
void func_020f7d98(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 a[0x10];
    u8 b[0x10];
    u8 c[0x10];

    func_020f8250(a, arg0);
    func_020f8250(b, arg1);
    func_020f7df4(a, b, c, arg3);
    func_020f7fd8(c, arg2);
}
