/* compiler: 1.2/base */
/* func_02112b28 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern u32 func_020c44b0(u32 a, u32 b);

u8 func_020f3424(s32 param_1, s32 param_2) {
    u8 *e = (u8 *) (param_1 * 660 + (data_021554e8 + 0x1dec));
    u32 r;
    r = func_020c44b0(*(u32 *) (e + 0xc), *(u32 *) (*(u8 **) (e + 8) + param_2 * 8 + 0xc));
    return *(u8 *) (r + 1);
}
