#include "m2c.h"

#include "globals.h"
void *func_02003928(s32 arg0, s32 arg1);
void func_021018cc(s32 arg0);
void func_021010e0(void *arg0);
void func_021017a0(void);
void func_0210213c(void);
s32 func_01ffdb08(s32);
s32 func_020efc60(s32, u16);
void func_020ef63c(s32, u16, s32);
void func_020d8a50(s32, s32);
void *func_021020b4(s32 arg0) {
    s16 i;

    data_0215ba78 = func_02003928(arg0, 0x14);
#pragma opt_strength_reduction off
    for (i = 0; i < 3; i++) {
        *(u16 *) ((u8 *) data_0215ba78 + i * 2)     = 0;
        *(s32 *) ((u8 *) data_0215ba78 + i * 4 + 8) = 0;
    }
    func_021018cc(arg0);
    func_021010e0((void *) func_0210213c);
    func_021017a0();
    return data_0215ba78;
}
