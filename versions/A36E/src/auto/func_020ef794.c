/* compiler: 1.2/base */
/* func_02113198 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern void func_0206c218(u16 p0, u8 *p1, s32 p2);

void func_020ef794(s32 param_1) {
    volatile u16 z = 0;
    u32 base       = *(u32 *) &data_02154940;
    u8 *p          = (u8 *) (base + 0xc10 + param_1 * 660);
    func_0206c218(z, p, 660);
}
