/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02099810(void);
void func_020aee3c(M2C_UNK, M2C_UNK);

void func_0200588c(void) {
    func_020aee3c(1, 1);
    func_02099810();
    *(s32 *) 0x04001000 |= 0x10000;
}
