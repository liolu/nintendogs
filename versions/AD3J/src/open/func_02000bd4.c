#include "m2c.h"
void func_02000bd4(s32 arg0, s32 *arg1) {
    while (1) {
        arg1[1] = func_020b0e80();
        arg1[0] = func_020af300(0x27FFFE8) & 0x40;
        if (arg1[0] != 0) {
            return;
        }
        if (func_020af3a0(arg0) == 0) {
            return;
        }
        func_020b0e94(arg1[1]);
        WaitByLoop(1);
    }
}
