/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020683f8(void);
void func_0207e9f8(M2C_UNK, M2C_UNK);

void func_02005900(void) {
    func_0207e9f8(1, 1);
    func_020683f8();
    *(s32 *) 0x04001000 |= 0x10000;
}
