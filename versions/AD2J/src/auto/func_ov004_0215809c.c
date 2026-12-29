/* compiler: 1.2/base */
/* func_ov005_0215d608 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02031820(u8 *p, s32 a, s32 b);
extern void func_02047c30(u8 *p, s16 v);

void func_ov004_0215809c(u8 *p) {
    func_02031820(p, 5, -50);
    if (*(u16 *) (p + 0x10a) > 80) {
        func_02047c30(p, 0x43c);
    }
}
