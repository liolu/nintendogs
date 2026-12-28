#include "m2c.h"
extern s32 func_02081c40();
extern void func_02081a10();
void func_02081bec(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4, s32 arg5) {
    func_02081a10(arg0, arg1, arg2, arg3, (u16) func_02081c40(arg0, arg4), arg5);
}
