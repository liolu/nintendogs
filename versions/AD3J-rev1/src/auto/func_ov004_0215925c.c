/* compiler: 1.2/base */
/* func_ov005_0215d608 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02027ea8(u8 *p, s32 a, s32 b);
extern void func_0203e2b8(u8 *p, s16 v);

void func_ov004_0215925c(u8 *p) {
    func_02027ea8(p, 5, -50);
    if (*(u16 *) (p + 0x10a) > 80) {
        func_0203e2b8(p, 0x43c);
    }
}
