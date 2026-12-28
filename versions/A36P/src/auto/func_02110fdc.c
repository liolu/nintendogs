/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02117d8c(M2C_UNK);

void func_02110fdc(s32 arg0) {
    *(M2C_UNK *) arg0 = 0;
    func_02117d8c(arg0 + 0xB8);
    func_02117d8c(arg0 + 0xD8);
    func_02117d8c(arg0 + 0xF8);
}
