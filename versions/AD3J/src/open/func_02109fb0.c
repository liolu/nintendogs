#include "m2c.h"
void func_0210a468(void *, s32);
void func_0210a00c(void *, void *, void *, s32);
void func_0210a1f0(void *, s32);
void func_02109fb0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 a[0x10];
    u8 b[0x10];
    u8 c[0x10];

    func_0210a468(a, arg0);
    func_0210a468(b, arg1);
    func_0210a00c(a, b, c, arg3);
    func_0210a1f0(c, arg2);
}
