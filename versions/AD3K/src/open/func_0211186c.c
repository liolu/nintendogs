#include "m2c.h"

#include "globals.h"
void func_0205a120();
s32 func_021111c0();
s32 func_02089cac();
void func_021116cc();
s32 func_0211186c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s8 buf1[0x40];
    s8 buf2[0x40];
    s8 buf3[0x40];
    s32 h1;
    s32 h2;
    s32 h3;
    s32 res;

    res = 0;
    func_0205a120(buf1, 0x40, data_0214ab64, arg3);
    func_0205a120(buf2, 0x40, data_0214ab70, arg3);
    func_0205a120(buf3, 0x40, data_0214ab80, arg3);
    h1 = func_021111c0(arg0, buf1);
    h2 = func_021111c0(arg0, buf2);
    h3 = func_021111c0(arg0, buf3);
    if (h1 != 0 && h2 != 0 && h3 != 0) {
        func_021116cc(arg1, arg2, arg4, h1, h2, func_02089cac(), (u16) arg5, (u16) arg6);
        res = 1;
    }
    return res;
}
