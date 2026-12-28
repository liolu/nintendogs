/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020a1054(M2C_UNK);
void func_020a200c(M2C_UNK);

void func_02104f30(s32 arg0) {
    func_020a1054(0x31);
    if (arg0 < 3) {
        func_020a200c(0x10);
        return;
    }
    if (arg0 < 7) {
        func_020a200c(0xE);
        return;
    }
    func_020a200c(0xF);
}
