#include "m2c.h"
void func_020e3984(void *, s32);
void func_020e3528(void *, void *, void *, s32);
void func_020e370c(void *, s32);
void func_020e34cc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 a[0x10];
    u8 b[0x10];
    u8 c[0x10];

    func_020e3984(a, arg0);
    func_020e3984(b, arg1);
    func_020e3528(a, b, c, arg3);
    func_020e370c(c, arg2);
}
