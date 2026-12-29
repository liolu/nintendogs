/* compiler: 1.2/base */
/* func_02045f0c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u32 func_020351a0(u8 *a);
void func_020459a0(u8 *a, u32 b, u32 c, u8 *d, u32 e, u32 f);

void func_02045880(u8 *param_1) {
    u32 v;
    *(u16 *) (param_1 + 0x108) = 0x8000;
    v                          = func_020351a0(param_1);
    func_020459a0(param_1, 1, 13, param_1 + 0x330, v, 0x2e7);
}
