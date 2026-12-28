#include "m2c.h"
void func_020e2bc8(void *, s32);
void func_020e276c(void *, void *, void *, s32);
void func_020e2950(void *, s32);
void func_020e2710(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 a[0x10];
    u8 b[0x10];
    u8 c[0x10];

    func_020e2bc8(a, arg0);
    func_020e2bc8(b, arg1);
    func_020e276c(a, b, c, arg3);
    func_020e2950(c, arg2);
}
