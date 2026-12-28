/* compiler: 1.2/base */
/* func_02107230 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern void func_0208f370(void *a, u32 b, u32 c, u32 d);

void func_020e4230(s32 p1, s32 p2, s32 p3, u32 p4) {
    u8 *base = data_02154940;
    u8 *q    = base + p1 * 660 + p2 * 4;
    u32 v    = *(u32 *) (q + 0xe98);
    func_0208f370(base + 0x3aec, v, p3, p4);
}
