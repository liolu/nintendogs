/* compiler: 1.2/base */
/* func_ov003_021896d4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_ov002_02185510(u8 *p, u32 b);

void func_ov002_021854a4(u8 *p) {
    void (*fp)(u8 *, u32) = func_ov002_02185510;
    *(u16 *) (p + 0x108)  = 0xe000;
    fp(p, 5);
}
