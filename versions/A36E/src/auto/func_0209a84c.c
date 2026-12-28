/* compiler: 1.2/base */
/* func_0209d430 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215362c;
s32 func_0209a8cc(u8 *p, u32 v);
void func_0209c154(u32 v);

u32 func_0209a84c(u8 *param_1, u32 param_2, u32 param_3) {
    s32 r4;

    r4 = func_0209a8cc(param_1, param_2);
    if (r4 != -1) {
        *(u32 *) (param_1 + 0x28 + r4 * 4) = param_3;
        *(u16 *) (param_1 + 38)            = *(u16 *) (param_1 + 38) | (1 << r4);
    }
    if (*(u32 *) ((u8 *) &data_0215362c + 4) == 0 && *(u16 *) (param_1 + 36) == 75 && param_2 == 0) {
        func_0209c154(0x7b);
    }
    return r4;
}
