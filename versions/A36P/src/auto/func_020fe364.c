/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02003c10(M2C_UNK);
void func_02111b3c(void);

void func_020fe364(s32 arg0) {
    func_02111b3c();
    *(M2C_UNK *) arg0 = 0;
    func_02003c10(0x10);
}
