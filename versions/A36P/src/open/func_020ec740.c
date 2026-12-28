#include "m2c.h"

#include "globals.h"
void *func_020038b8(s32 arg0, s32 arg1);
void func_020ebf58(s32 arg0);
void func_020eb76c(void *arg0);
void func_020ebe2c(void);
void func_020ec7c8(void);
s32 func_01ffdb08(s32);
s32 func_02112dec(s32, u16);
void func_02112798(s32, u16, s32);
void func_020fbf30(s32, s32);
void *func_020ec740(s32 arg0) {
    s16 i;

    data_0215be3c = func_020038b8(arg0, 0x14);
#pragma opt_strength_reduction off
    for (i = 0; i < 3; i++) {
        *(u16 *) ((u8 *) data_0215be3c + i * 2)     = 0;
        *(s32 *) ((u8 *) data_0215be3c + i * 4 + 8) = 0;
    }
    func_020ebf58(arg0);
    func_020eb76c((void *) func_020ec7c8);
    func_020ebe2c();
    return data_0215be3c;
}
