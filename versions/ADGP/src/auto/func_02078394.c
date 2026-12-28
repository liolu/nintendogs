/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_0206ad8c(void);
void func_02074fd0(void);

void func_02078394(void) {
    func_0206ad8c();
    func_02074fd0();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
}
