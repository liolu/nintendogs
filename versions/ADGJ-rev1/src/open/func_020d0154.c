#include "m2c.h"
void func_020d060c(void *, s32);
void func_020d01b0(void *, void *, void *, s32);
void func_020d0394(void *, s32);
void func_020d0154(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 a[0x10];
    u8 b[0x10];
    u8 c[0x10];

    func_020d060c(a, arg0);
    func_020d060c(b, arg1);
    func_020d01b0(a, b, c, arg3);
    func_020d0394(c, arg2);
}
