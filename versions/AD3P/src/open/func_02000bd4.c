#include "m2c.h"
void func_02000bd4(s32 arg0, s32 *arg1) {
    while (1) {
        arg1[1] = func_0208112c();
        arg1[0] = func_0207f564(0x27FFFE8) & 0x40;
        if (arg1[0] != 0) {
            return;
        }
        if (func_0207f604(arg0) == 0) {
            return;
        }
        func_02081140(arg1[1]);
        WaitByLoop(1);
    }
}
