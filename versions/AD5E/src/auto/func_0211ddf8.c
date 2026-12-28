/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02003d80(M2C_UNK);
void func_02121c98(M2C_UNK);

void func_0211ddf8(s32 arg0) {
    *(M2C_UNK *) arg0 = 0;
    func_02121c98(arg0 + 0xBC);
    func_02121c98(arg0 + 0xDC);
    func_02121c98(arg0 + 0xFC);
    func_02003d80(0x10);
}
