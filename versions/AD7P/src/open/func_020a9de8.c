#include "m2c.h"
void func_02005e88(void *);
void func_02099804(void *);
s32 func_020056ac(s32, void *);
void func_02005624(s32, s32, s32, s32, s32, s32, s32);
void func_020997a0(s32);
s32 *func_02003928(s32 arg0, s32 arg1);
s32 func_020a9de8(s32 arg0) {
    s16 local[22];
    s32 ret;

    func_02005e88(local);
    local[1] = 4;
    local[2] = 4;
    local[3] = 1;
    local[4] = 0;
    local[5] = 0;
    local[6] = 0;
    func_02099804(local);
    local[7]  = 3;
    local[14] = 4;
    local[8]  = 0x40;
    ret       = func_020056ac(arg0, local);
    func_02005624(ret + 0x2C, 3, 0, 0, 0, 6, 1);
    func_02005624(ret + 0x78, 3, 0, 0, 0, 6, 1);
    func_020997a0(ret);
    return ret;
}
