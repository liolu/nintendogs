#include "m2c.h"

extern void func_021061e4(s32 arg0, s32 arg1, s32 arg2);
extern void func_021061f4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void func_02106010(s32 arg0) {
    u16 i, j;

    for (i = 0; i < 3; i++) {
        func_021061e4(1, i, 0);
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 0x14; j++) {
            func_021061e4(2, i, j);
        }
    }
    func_021061f4(0, 0, 0, arg0);
    func_021061e4(6, 0, 0);
    func_021061e4(3, 0, 0);
    for (i = 0; i < 5; i++) {
        func_021061e4(4, i, 0);
    }
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 0x14; j++) {
            func_021061e4(5, i, j);
        }
    }
}
