#include "m2c.h"

#include "globals.h"
void *func_020038b8(s32 arg0, s32 arg1);
void func_020ebfb4(s32 arg0);
void func_020eb7c8(void *arg0);
void func_020ebe88(void);
void func_020ec824(void);
s32 func_01ffdb08(s32);
s32 func_02112cbc(s32, u16);
void func_02112668(s32, u16, s32);
void func_020fbf8c(s32, s32);
void *func_020ec79c(s32 arg0) {
    s16 i;

    data_0215bc9c = func_020038b8(arg0, 0x14);
#pragma opt_strength_reduction off
    for (i = 0; i < 3; i++) {
        *(u16 *) ((u8 *) data_0215bc9c + i * 2)     = 0;
        *(s32 *) ((u8 *) data_0215bc9c + i * 4 + 8) = 0;
    }
    func_020ebfb4(arg0);
    func_020eb7c8((void *) func_020ec824);
    func_020ebe88();
    return data_0215bc9c;
}
