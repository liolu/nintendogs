/* compiler: 1.2/base */
/* func_ov003_0218969c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_ov002_02184350(u8 *p, u32 b);

void func_ov002_021842ac(u8 *p) {
    void (*fp)(u8 *, u32) = func_ov002_02184350;
    u8 *q                 = p + 0x100;
    *(u16 *) (q + 0x8)    = 0xa000;
    fp(p, 7);
}
