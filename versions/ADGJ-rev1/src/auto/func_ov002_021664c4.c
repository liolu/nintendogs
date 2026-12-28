/* compiler: 1.2/base */
/* func_ov003_021691fc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_02023610(u8 *p, u32 a, u32 b);
extern void func_0202d6f8(u8 *p, u32 n);

void func_ov002_021664c4(u8 *param_1) {
    *(u16 *) (param_1 + 0x150) = 0x1d1;
    func_0202649c(param_1);
    func_0202554c(param_1);
    func_02023610(param_1, 16, 3);
    func_0202d6f8(param_1, 8);
}
