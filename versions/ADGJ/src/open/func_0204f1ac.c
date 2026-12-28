/* compiler: 1.2/base */
/* func_02045f58 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u32 func_0203eb18(u8 *p);
void func_0204f318(u8 *p, u32 a, u32 b, u32 *c, u32 d, s16 e);

void func_0204f1ac(u8 *param_1) {
    u32 r;
    *(u16 *) (param_1 + 0x108) = 0x8000;
    r                          = func_0203eb18(param_1);
    func_0204f318(param_1, 0, 13, (u32 *) (param_1 + 0x33c), r, 742);
}
