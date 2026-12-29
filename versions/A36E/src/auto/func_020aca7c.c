/* compiler: 1.2/base */
/* func_020af848 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_020aaa40(u8 *a, u32 b);
void func_020aa974(u8 *a, u32 b);

u32 func_020aca7c(u8 *param_1) {
    u32 r = 0;
    if (*(s32 *) (param_1 + 0x134) == -3) {
        r = 1;
        func_020aaa40(param_1, 10);
        func_020aa974(param_1, 0);
    }
    return r;
}
