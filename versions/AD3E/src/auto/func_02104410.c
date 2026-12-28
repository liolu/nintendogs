/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02003d80(M2C_UNK);
void func_021082b0(M2C_UNK);

void func_02104410(s32 arg0) {
    *(M2C_UNK *) arg0 = 0;
    func_021082b0(arg0 + 0xBC);
    func_021082b0(arg0 + 0xDC);
    func_021082b0(arg0 + 0xFC);
    func_02003d80(0x10);
}
