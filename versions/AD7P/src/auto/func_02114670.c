/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02003e00(M2C_UNK);
void func_02118570(M2C_UNK);

void func_02114670(s32 arg0) {
    *(M2C_UNK *) arg0 = 0;
    func_02118570(arg0 + 0xBC);
    func_02118570(arg0 + 0xDC);
    func_02118570(arg0 + 0xFC);
    func_02003e00(0x10);
}
