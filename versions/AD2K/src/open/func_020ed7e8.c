#include "m2c.h"

#include "globals.h"
void *func_020869ec(s32 arg0, s32 arg1);
void func_020ed000(s32 arg0);
void func_020ec814(void *arg0);
void func_020eced4(void);
void func_020ed870(void);
s32 func_01ffd77c(s32);
s32 func_02115310(s32, u16);
void func_02114cec(s32, u16, s32);
void func_020fcfe8(s32, s32);
void *func_020ed7e8(s32 arg0) {
    s16 i;

    data_0215ec8c = func_020869ec(arg0, 0x14);
#pragma opt_strength_reduction off
    for (i = 0; i < 3; i++) {
        *(u16 *) ((u8 *) data_0215ec8c + i * 2)     = 0;
        *(s32 *) ((u8 *) data_0215ec8c + i * 4 + 8) = 0;
    }
    func_020ed000(arg0);
    func_020ec814((void *) func_020ed870);
    func_020eced4();
    return data_0215ec8c;
}
