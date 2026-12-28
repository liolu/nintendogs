#include "m2c.h"
void func_020e2938(void *, s32);
void func_020e24dc(void *, void *, void *, s32);
void func_020e26c0(void *, s32);
void func_020e2480(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 a[0x10];
    u8 b[0x10];
    u8 c[0x10];

    func_020e2938(a, arg0);
    func_020e2938(b, arg1);
    func_020e24dc(a, b, c, arg3);
    func_020e26c0(c, arg2);
}
