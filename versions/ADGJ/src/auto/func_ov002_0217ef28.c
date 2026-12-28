/* compiler: 1.2/base */
/* func_ov003_021843f4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02047bf8(u32, u32, u32);
extern void func_ov002_0217f6c4(u32, u32, u32, u32, u32);

void func_ov002_0217ef28(u32 param_1) {
    if (*(u16 *) ((u8 *) param_1 + 0x10a) == 0x50) {
        func_02047bf8(param_1, 1, 0);
    }
    func_ov002_0217f6c4(param_1, 7, 0x7f, 0, (u32) (*(u16 *) ((u8 *) param_1 + 0x10a) > 100));
}
