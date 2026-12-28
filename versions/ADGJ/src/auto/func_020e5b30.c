/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_0200d114(M2C_UNK);
void func_0200e084(M2C_UNK);

void func_020e5b30(s32 arg0) {
    func_0200d114(0x31);
    if (arg0 < 3) {
        func_0200e084(0x10);
        return;
    }
    if (arg0 < 7) {
        func_0200e084(0xE);
        return;
    }
    func_0200e084(0xF);
}
