#include "m2c.h"
void func_02000bd4(s32 arg0, s32 *arg1) {
    while (1) {
        arg1[1] = func_02080448();
        arg1[0] = func_0207e81c(0x27FFFE8) & 0x40;
        if (arg1[0] != 0) {
            return;
        }
        if (func_0207e8d8(arg0) == 0) {
            return;
        }
        func_0208045c(arg1[1]);
        WaitByLoop(1);
    }
}
