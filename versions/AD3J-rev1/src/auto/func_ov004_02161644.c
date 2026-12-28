/* compiler: 1.2/base */
/* func_0201e054 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02026bcc(u8 *p);
extern u8 func_020256a4(u8 *p);
u8 func_ov004_02161644(u8 *p) {
    *(u16 *) (p + 0x150) = 0x123;
    func_02026bcc(p);
    return func_020256a4(p);
}
