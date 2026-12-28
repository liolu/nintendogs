/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02003c80(M2C_UNK);
void func_020eea14(void);

void func_020dae10(s32 arg0) {
    func_020eea14();
    *(M2C_UNK *) arg0 = 0;
    func_02003c80(0x10);
}
