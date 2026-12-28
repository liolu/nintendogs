/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02003d90(M2C_UNK);
void func_02117e4c(M2C_UNK);

void func_02113fac(s32 arg0) {
    *(M2C_UNK *) arg0 = 0;
    func_02117e4c(arg0 + 0xBC);
    func_02117e4c(arg0 + 0xDC);
    func_02117e4c(arg0 + 0xFC);
    func_02003d90(0x10);
}
