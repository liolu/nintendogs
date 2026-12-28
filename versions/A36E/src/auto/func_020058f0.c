/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02067e54(void);
void func_0207e31c(M2C_UNK, M2C_UNK);

void func_020058f0(void) {
    func_0207e31c(1, 1);
    func_02067e54();
    *(s32 *) 0x04001000 |= 0x10000;
}
