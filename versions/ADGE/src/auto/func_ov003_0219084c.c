/* compiler: 1.2/base */
/* func_ov003_021927ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0203b458(u32);
extern void func_ov003_021908d0(u32, u32, u32);

void func_ov003_0219084c(u8 *param_1) {
    if (*(u16 *) (param_1 + 0xfc) > 0x14) {
        *(u32 *) (param_1 + 0x244) = 0;
        func_0203b458((u32) param_1);
    }
    func_ov003_021908d0((u32) param_1, 1, 0x300);
}
