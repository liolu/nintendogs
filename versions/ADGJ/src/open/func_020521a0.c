#include "m2c.h"
void func_02052560(s32 arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 func_02031a70(s32 arg0);
void func_02047c30(s32 arg0, s32 arg1);
void func_020521a0(s32 arg0) {
    s32 var;

    var = 0;
    if (((s32(*)(s32, s32 *, s32, s32, s32, s32)) func_02052560)(arg0, &var, 0, 0xB7, 0xBA, 0x29C) != 0) {
        return;
    }
    if (var < (s32) (((s64) func_02031a70(arg0) * 0x300C + 0x800) >> 12)) {
        func_02047c30(arg0, 0x297);
    }
}
