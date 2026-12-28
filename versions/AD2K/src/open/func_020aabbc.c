#include "m2c.h"
void func_02088f4c(void *);
void func_0209a70c(void *);
s32 func_02088770(s32, void *);
void func_020886e8(s32, s32, s32, s32, s32, s32, s32);
void func_0209a6a8(s32);
s32 *func_020869ec(s32 arg0, s32 arg1);
s32 func_020aabbc(s32 arg0) {
    s16 local[22];
    s32 ret;

    func_02088f4c(local);
    local[1] = 4;
    local[2] = 4;
    local[3] = 1;
    local[4] = 0;
    local[5] = 0;
    local[6] = 0;
    func_0209a70c(local);
    local[7]  = 3;
    local[14] = 4;
    local[8]  = 0x40;
    ret       = func_02088770(arg0, local);
    func_020886e8(ret + 0x2C, 3, 0, 0, 0, 6, 1);
    func_020886e8(ret + 0x78, 3, 0, 0, 0, 6, 1);
    func_0209a6a8(ret);
    return ret;
}
