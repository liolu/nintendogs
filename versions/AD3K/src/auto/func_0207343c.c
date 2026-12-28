/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02065dc0(void);
void func_02070078(void);

void func_0207343c(void) {
    func_02065dc0();
    func_02070078();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
}
