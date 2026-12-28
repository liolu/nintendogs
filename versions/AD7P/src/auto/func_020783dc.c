/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_0206ad60(void);
void func_02075018(void);

void func_020783dc(void) {
    func_0206ad60();
    func_02075018();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
}
