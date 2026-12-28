/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_0206a59c(void);
void func_02074928(void);

void func_02077cec(void) {
    func_0206a59c();
    func_02074928();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
}
