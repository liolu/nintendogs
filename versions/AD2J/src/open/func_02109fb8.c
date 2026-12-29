#include "m2c.h"
void func_0210a470(void *, s32);
void func_0210a014(void *, void *, void *, s32);
void func_0210a1f8(void *, s32);
void func_02109fb8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 a[0x10];
    u8 b[0x10];
    u8 c[0x10];

    func_0210a470(a, arg0);
    func_0210a470(b, arg1);
    func_0210a014(a, b, c, arg3);
    func_0210a1f8(c, arg2);
}
