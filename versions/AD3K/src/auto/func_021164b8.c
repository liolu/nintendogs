/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02086ec4(M2C_UNK);
void func_0211a398(M2C_UNK);

void func_021164b8(s32 arg0) {
    *(M2C_UNK *) arg0 = 0;
    func_0211a398(arg0 + 0xBC);
    func_0211a398(arg0 + 0xDC);
    func_0211a398(arg0 + 0xFC);
    func_02086ec4(0x10);
}
