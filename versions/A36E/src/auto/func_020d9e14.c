/* compiler: 1.2/base */
/* func_020fc8f8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern void func_0208e2e4(u32 a, u32 b, u32 c);

void func_020d9e14(s32 p0, s32 p1, u32 p2, u32 p3) {
    u8 *g = data_02154940;
    u32 v = *(u32 *) (g + p0 * 660 + p1 * 4 + 0xe98);
    func_0208e2e4(v, p2, p3);
}
