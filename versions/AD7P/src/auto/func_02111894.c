/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02104454(void);
M2C_UNK func_02111820(M2C_UNK);
void func_02112ea4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02118570(M2C_UNK);

void func_02111894(s32 arg0) {
    *(M2C_UNK *) arg0 = 0;
    if (func_02111820(arg0 + 0x1c88) != 0) {
        func_02112ea4(2, 6, 0);
        return;
    }
    func_02104454();
    func_02118570(arg0 + 0xB8);
    func_02118570(arg0 + 0xD8);
    func_02118570(arg0 + 0xF8);
}
