/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02003c00(M2C_UNK);
void func_0211b9c0(void);

void func_02108a24(s32 arg0) {
    func_0211b9c0();
    *(M2C_UNK *) arg0 = 0;
    func_02003c00(0x10);
}
