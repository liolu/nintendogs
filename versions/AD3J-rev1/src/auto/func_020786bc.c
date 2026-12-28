/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_0206bd9c(void);
void func_02075e84(void);

void func_020786bc(void) {
    func_0206bd9c();
    func_02075e84();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
}
