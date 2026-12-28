/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02003c00(M2C_UNK);
void func_020ee214(void);

void func_020db7f4(s32 arg0) {
    func_020ee214();
    *(M2C_UNK *) arg0 = 0;
    func_02003c00(0x10);
}
