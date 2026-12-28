/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02069ff8(void);
void func_0207421c(void);

void func_020775e0(void) {
    func_02069ff8();
    func_0207421c();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
}
