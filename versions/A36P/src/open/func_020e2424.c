#include "m2c.h"
void func_020e28dc(void *, s32);
void func_020e2480(void *, void *, void *, s32);
void func_020e2664(void *, s32);
void func_020e2424(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 a[0x10];
    u8 b[0x10];
    u8 c[0x10];

    func_020e28dc(a, arg0);
    func_020e28dc(b, arg1);
    func_020e2480(a, b, c, arg3);
    func_020e2664(c, arg2);
}
