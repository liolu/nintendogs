/* compiler: 1.2/base */
/* func_02107230 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern void func_021014c8(void *a, u32 b, u32 c, u32 d);

void func_020e8b70(s32 p1, s32 p2, s32 p3, u32 p4) {
    u8 *base = data_021554e8;
    u8 *q    = base + p1 * 660 + p2 * 4;
    u32 v    = *(u32 *) (q + 0xce0);
    func_021014c8(base + 0x3934, v, p3, p4);
}
