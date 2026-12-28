/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02116dfc(M2C_UNK);
void func_02117db4(M2C_UNK);

void func_020e0c5c(s32 arg0) {
    func_02116dfc(0x31);
    if (arg0 < 3) {
        func_02117db4(0x10);
        return;
    }
    if (arg0 < 7) {
        func_02117db4(0xE);
        return;
    }
    func_02117db4(0xF);
}
