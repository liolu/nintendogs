#include "m2c.h"

extern void func_02096aa0(s32 arg0, s32 arg1, s32 arg2);
extern void func_02096ab0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void func_020968cc(s32 arg0) {
    u16 i, j;

    for (i = 0; i < 3; i++) {
        func_02096aa0(1, i, 0);
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 0x14; j++) {
            func_02096aa0(2, i, j);
        }
    }
    func_02096ab0(0, 0, 0, arg0);
    func_02096aa0(6, 0, 0);
    func_02096aa0(3, 0, 0);
    for (i = 0; i < 5; i++) {
        func_02096aa0(4, i, 0);
    }
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 0x14; j++) {
            func_02096aa0(5, i, j);
        }
    }
}
