/* compiler: 1.2/base */
/* func_ov003_02184afc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0203e280(u8 *p, s32 a, s32 b);
extern void func_ov002_02180884(u8 *p, u32 a, u32 b, u32 c, u32 d);

void func_ov002_02180820(u8 *p) {
    if (*(u16 *) (p + 0x10a) == 80) {
        func_0203e280(p, 1, 0);
    }
    func_ov002_02180884(p, 0, 511, 0, *(u16 *) (p + 0x10a) > 100);
}
