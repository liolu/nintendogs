/* compiler: 1.2/base */
/* func_ov003_0218452c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02047bf8(u32 a, u32 b, u32 c);
extern void func_ov002_0217f6c4(u32 a, u32 b, u32 c, u32 d, u32 e);
void func_ov002_0217f068(u8 *p) {
    if (*(u16 *) (p + 0x10a) == 80) {
        func_02047bf8((u32) p, 1, 0);
    }
    func_ov002_0217f6c4((u32) p, 6, 47, 0, *(u16 *) (p + 0x10a) > 100);
}
