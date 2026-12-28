#include "m2c.h"

#include "globals.h"
void *func_020038a8(s32 arg0, s32 arg1);
void func_02114e70(s32 arg0);
void func_02114684(void *arg0);
void func_02114d44(void);
void func_021156e0(void);
s32 func_01ffdb08(s32);
s32 func_02103268(s32, u16);
void func_02102c14(s32, u16, s32);
void func_020ecc78(s32, s32);
void *func_02115658(s32 arg0) {
    s16 i;

    data_0215a078 = func_020038a8(arg0, 0x14);
#pragma opt_strength_reduction off
    for (i = 0; i < 3; i++) {
        *(u16 *) ((u8 *) data_0215a078 + i * 2)     = 0;
        *(s32 *) ((u8 *) data_0215a078 + i * 4 + 8) = 0;
    }
    func_02114e70(arg0);
    func_02114684((void *) func_021156e0);
    func_02114d44();
    return data_0215a078;
}
