#include "m2c.h"
extern void func_0211a014(s32, s32);
void func_0211a014(s32, s32);
void func_0211ab4c(s32 arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        func_0211a014(arg0 + 0xa8 + i * 0x20, 0);
    }
}
