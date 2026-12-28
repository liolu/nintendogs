/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_0207d6d8(M2C_UNK);
void func_0207d708(M2C_UNK);

void func_0207d5f8(s32 arg0, s32 arg1) {
    if (arg1 & 1) {
        func_0207d708(arg0);
    }
    if (!(arg1 & 2)) {
        return;
    }
    func_0207d6d8(arg0);
}
