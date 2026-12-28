/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02003c80(M2C_UNK);
void func_0211227c(void);

void func_020fe62c(s32 arg0) {
    func_0211227c();
    *(M2C_UNK *) arg0 = 0;
    func_02003c80(0x10);
}
