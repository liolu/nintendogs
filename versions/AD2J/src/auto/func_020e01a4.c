/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02003b9c(M2C_UNK);
void func_020f24e4(void);

void func_020e01a4(s32 arg0) {
    func_020f24e4();
    *(M2C_UNK *) arg0 = 0;
    func_02003b9c(0x10);
}
