#include "m2c.h"

#include "globals.h"
void func_0205f050();
s32 func_0210e9b4();
s32 func_02006b78();
void func_0210f01c();
s32 func_0210f1bc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s8 buf1[0x40];
    s8 buf2[0x40];
    s8 buf3[0x40];
    s32 h1;
    s32 h2;
    s32 h3;
    s32 res;

    res = 0;
    func_0205f050(buf1, 0x40, data_02148704, arg3);
    func_0205f050(buf2, 0x40, data_02148710, arg3);
    func_0205f050(buf3, 0x40, data_02148720, arg3);
    h1 = func_0210e9b4(arg0, buf1);
    h2 = func_0210e9b4(arg0, buf2);
    h3 = func_0210e9b4(arg0, buf3);
    if (h1 != 0 && h2 != 0 && h3 != 0) {
        func_0210f01c(arg1, arg2, arg4, h1, h2, func_02006b78(), (u16) arg5, (u16) arg6);
        res = 1;
    }
    return res;
}
