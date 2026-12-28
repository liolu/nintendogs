/* compiler: 1.2/base */
/* func_020fc8f8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern void func_0210047c(u32 a, u32 b, u32 c);

void func_020de78c(s32 p0, s32 p1, u32 p2, u32 p3) {
    u8 *g = data_021554e8;
    u32 v = *(u32 *) (g + p0 * 660 + p1 * 4 + 0xce0);
    func_0210047c(v, p2, p3);
}
