#include "m2c.h"
void func_020c022c(void *, s32);
void func_020bfdd0(void *, void *, void *, s32);
void func_020bffb4(void *, s32);
void func_020bfd74(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 a[0x10];
    u8 b[0x10];
    u8 c[0x10];

    func_020c022c(a, arg0);
    func_020c022c(b, arg1);
    func_020bfdd0(a, b, c, arg3);
    func_020bffb4(c, arg2);
}
