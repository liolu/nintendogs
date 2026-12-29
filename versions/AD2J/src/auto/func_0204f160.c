/* compiler: 1.2/base */
/* func_02045f0c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u32 func_0203eb18(u8 *a);
void func_0204f318(u8 *a, u32 b, u32 c, u8 *d, u32 e, u32 f);

void func_0204f160(u8 *param_1) {
    u32 v;
    *(u16 *) (param_1 + 0x108) = 0x8000;
    v                          = func_0203eb18(param_1);
    func_0204f318(param_1, 1, 13, param_1 + 0x348, v, 0x2e7);
}
