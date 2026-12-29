/* compiler: 1.2/base */
/* func_02045f58 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u32 func_020351a0(u8 *p);
void func_020459a0(u8 *p, u32 a, u32 b, u32 *c, u32 d, s16 e);

void func_02045834(u8 *param_1) {
    u32 r;
    *(u16 *) (param_1 + 0x108) = 0x8000;
    r                          = func_020351a0(param_1);
    func_020459a0(param_1, 0, 13, (u32 *) (param_1 + 0x33c), r, 742);
}
