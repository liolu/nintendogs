#include "m2c.h"
void func_02000c40(s32 arg0, s32 *arg1) {
    while (1) {
        arg1[1] = func_0207c414();
        arg1[0] = func_0207a634(0x27FFFE8) & 0x40;
        if (arg1[0] != 0) {
            return;
        }
        if (func_0207a6d4(arg0) == 0) {
            return;
        }
        func_0207c428(arg1[1]);
        WaitByLoop(1);
    }
}
