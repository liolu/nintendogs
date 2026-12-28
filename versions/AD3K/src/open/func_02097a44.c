#include "m2c.h"

extern void func_02097c18(s32 arg0, s32 arg1, s32 arg2);
extern void func_02097c28(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void func_02097a44(s32 arg0) {
    u16 i, j;

    for (i = 0; i < 3; i++) {
        func_02097c18(1, i, 0);
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 0x14; j++) {
            func_02097c18(2, i, j);
        }
    }
    func_02097c28(0, 0, 0, arg0);
    func_02097c18(6, 0, 0);
    func_02097c18(3, 0, 0);
    for (i = 0; i < 5; i++) {
        func_02097c18(4, i, 0);
    }
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 0x14; j++) {
            func_02097c18(5, i, j);
        }
    }
}
