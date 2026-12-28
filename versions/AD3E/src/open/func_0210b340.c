#include "m2c.h"
void func_0210b7f8(void *, s32);
void func_0210b39c(void *, void *, void *, s32);
void func_0210b580(void *, s32);
void func_0210b340(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 a[0x10];
    u8 b[0x10];
    u8 c[0x10];

    func_0210b7f8(a, arg0);
    func_0210b7f8(b, arg1);
    func_0210b39c(a, b, c, arg3);
    func_0210b580(c, arg2);
}
