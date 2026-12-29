#include "m2c.h"

extern void func_021061e0(s32 arg0, s32 arg1, s32 arg2);
extern void func_021061f0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void func_0210600c(s32 arg0) {
    u16 i, j;

    for (i = 0; i < 3; i++) {
        func_021061e0(1, i, 0);
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 0x14; j++) {
            func_021061e0(2, i, j);
        }
    }
    func_021061f0(0, 0, 0, arg0);
    func_021061e0(6, 0, 0);
    func_021061e0(3, 0, 0);
    for (i = 0; i < 5; i++) {
        func_021061e0(4, i, 0);
    }
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 0x14; j++) {
            func_021061e0(5, i, j);
        }
    }
}
