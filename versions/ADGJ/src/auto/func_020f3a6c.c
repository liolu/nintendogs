/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_02078938 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern void func_0209dbd4(u16 p0, u8 *p1, s32 p2);

void func_020f3a6c(s32 param_1) {
    volatile u16 z = 0;
    u32 base       = *(u32 *) &data_021554e8;
    u8 *p          = (u8 *) (base + 0xa58 + param_1 * 660);
    func_0209dbd4(z, p, 660);
}
