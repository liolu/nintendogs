#include "m2c.h"

extern void func_020940ac(s32 arg0, s32 arg1, s32 arg2);
extern void func_020940bc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void func_02093ed8(s32 arg0) {
    u16 i, j;

    for (i = 0; i < 3; i++) {
        func_020940ac(1, i, 0);
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 0x14; j++) {
            func_020940ac(2, i, j);
        }
    }
    func_020940bc(0, 0, 0, arg0);
    func_020940ac(6, 0, 0);
    func_020940ac(3, 0, 0);
    for (i = 0; i < 5; i++) {
        func_020940ac(4, i, 0);
    }
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 0x14; j++) {
            func_020940ac(5, i, j);
        }
    }
}
