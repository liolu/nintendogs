/* compiler: 1.2/base */
/* func_ov003_0218452c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_0203e280(u32 a, u32 b, u32 c);
extern void func_ov002_02180884(u32 a, u32 b, u32 c, u32 d, u32 e);
void func_ov002_02180228(u8 *p) {
    if (*(u16 *) (p + 0x10a) == 80) {
        func_0203e280((u32) p, 1, 0);
    }
    func_ov002_02180884((u32) p, 6, 47, 0, *(u16 *) (p + 0x10a) > 100);
}
