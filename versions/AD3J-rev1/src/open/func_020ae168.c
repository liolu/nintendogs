/* compiler: 1.2/base */
/* func_02107230 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153740;
extern void func_020c75bc(void *a, u32 b, u32 c, u32 d);

void func_020ae168(s32 p1, s32 p2, s32 p3, u32 p4) {
    u8 *base = data_02153740;
    u8 *q    = base + p1 * 660 + p2 * 4;
    u32 v    = *(u32 *) (q + 0xce4);
    func_020c75bc(base + 0x3938, v, p3, p4);
}
