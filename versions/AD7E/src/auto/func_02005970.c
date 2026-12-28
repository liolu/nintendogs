/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02068bbc(void);
void func_0207f0d8(M2C_UNK, M2C_UNK);

void func_02005970(void) {
    func_0207f0d8(1, 1);
    func_02068bbc();
    *(s32 *) 0x04001000 |= 0x10000;
}
