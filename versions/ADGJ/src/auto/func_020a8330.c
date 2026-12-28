/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_0209b9b4(void);
void func_020a5af8(void);

void func_020a8330(void) {
    func_0209b9b4();
    func_020a5af8();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
}
