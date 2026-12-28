/* compiler: 1.2/base */
/* func_ov003_02186690 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_ov002_021852bc(u8 *p, u32 a, u32 b, u32 c);

void func_ov002_0218520c(u8 *p) {
    void (*fp)(u8 *, u32, u32, u32) = func_ov002_021852bc;
    fp(p, 4, 31, *(u16 *) (p + 0x10a) > 60);
}
