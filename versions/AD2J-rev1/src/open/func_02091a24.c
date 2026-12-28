#include "m2c.h"
void func_02005da4(void *);
void func_020cedd4(void *);
s32 func_020055c8(s32, void *);
void func_02005540(s32, s32, s32, s32, s32, s32, s32);
void func_020ced70(s32);
s32 *func_02003844(s32 arg0, s32 arg1);
s32 func_02091a24(s32 arg0) {
    s16 local[22];
    s32 ret;

    func_02005da4(local);
    local[1] = 4;
    local[2] = 4;
    local[3] = 1;
    local[4] = 0;
    local[5] = 0;
    local[6] = 0;
    func_020cedd4(local);
    local[7]  = 3;
    local[14] = 4;
    local[8]  = 0x40;
    ret       = func_020055c8(arg0, local);
    func_02005540(ret + 0x2C, 3, 0, 0, 0, 6, 1);
    func_02005540(ret + 0x78, 3, 0, 0, 0, 6, 1);
    func_020ced70(ret);
    return ret;
}
