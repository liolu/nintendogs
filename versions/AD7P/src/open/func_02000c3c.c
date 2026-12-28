#include "m2c.h"
void func_02000c3c(s32 arg0, s32 *arg1) {
    while (1) {
        arg1[1] = func_0208134c();
        arg1[0] = func_0207f5d4(0x27FFFE8) & 0x40;
        if (arg1[0] != 0) {
            return;
        }
        if (func_0207f674(arg0) == 0) {
            return;
        }
        func_02081360(arg1[1]);
        WaitByLoop(1);
    }
}
