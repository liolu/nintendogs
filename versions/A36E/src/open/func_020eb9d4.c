#include "m2c.h"

#include "globals.h"
void func_0205ebd4();
s32 func_020eb1dc();
s32 func_02006b68();
void func_020eb83c();
s32 func_020eb9d4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s8 buf1[0x40];
    s8 buf2[0x40];
    s8 buf3[0x40];
    s32 h1;
    s32 h2;
    s32 h3;
    s32 res;

    res = 0;
    func_0205ebd4(buf1, 0x40, data_02142e64, arg3);
    func_0205ebd4(buf2, 0x40, data_02142e70, arg3);
    func_0205ebd4(buf3, 0x40, data_02142e80, arg3);
    h1 = func_020eb1dc(arg0, buf1);
    h2 = func_020eb1dc(arg0, buf2);
    h3 = func_020eb1dc(arg0, buf3);
    if (h1 != 0 && h2 != 0 && h3 != 0) {
        func_020eb83c(arg1, arg2, arg4, h1, h2, func_02006b68(), (u16) arg5, (u16) arg6);
        res = 1;
    }
    return res;
}
