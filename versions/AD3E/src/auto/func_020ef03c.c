/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02003c00(M2C_UNK);
void func_02101fd8(void);

void func_020ef03c(s32 arg0) {
    func_02101fd8();
    *(M2C_UNK *) arg0 = 0;
    func_02003c00(0x10);
}
