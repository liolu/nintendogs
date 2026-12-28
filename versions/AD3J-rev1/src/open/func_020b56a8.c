#include "m2c.h"

#include "globals.h"
void func_0205e950();
s32 func_020b5024();
s32 func_02006b04();
void func_020b5508();
s32 func_020b56a8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s8 buf1[0x40];
    s8 buf2[0x40];
    s8 buf3[0x40];
    s32 h1;
    s32 h2;
    s32 h3;
    s32 res;

    res = 0;
    func_0205e950(buf1, 0x40, data_0213efb0, arg3);
    func_0205e950(buf2, 0x40, data_0213efbc, arg3);
    func_0205e950(buf3, 0x40, data_0213efcc, arg3);
    h1 = func_020b5024(arg0, buf1);
    h2 = func_020b5024(arg0, buf2);
    h3 = func_020b5024(arg0, buf3);
    if (h1 != 0 && h2 != 0 && h3 != 0) {
        func_020b5508(arg1, arg2, arg4, h1, h2, func_02006b04(), (u16) arg5, (u16) arg6);
        res = 1;
    }
    return res;
}
