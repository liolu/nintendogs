/* compiler: 1.2/base */
/* func_021122d4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern void func_020e7f6c(u32, u8 *, u32);

void func_020ee998(s32 param_1, u32 param_2) {
    u8 *b = (u8 *) data_02154940;
    func_020e7f6c(*(u32 *) (b + param_1 * 660 + 0xc18), b + 0x1660 + param_1 * 0x800, param_2);
}
