/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020f4c48(M2C_UNK);

void func_020edeb4(s32 arg0) {
    *(M2C_UNK *) arg0 = 0;
    func_020f4c48(arg0 + 0xB8);
    func_020f4c48(arg0 + 0xD8);
    func_020f4c48(arg0 + 0xF8);
}
