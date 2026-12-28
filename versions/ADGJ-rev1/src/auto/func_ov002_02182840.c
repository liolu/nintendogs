/* compiler: 1.2/base */
/* func_ov003_0218699c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02023610(void *p, u32 a, u32 b);
extern void func_ov002_02182e84(void *p, u32 a, u32 b);
void func_ov002_02182840(u8 *p0) {
    if (*(u16 *) (p0 + 0x10a) > 0x1e) {
        func_02023610(p0, 0xc, 1);
    }
    func_ov002_02182e84(p0, 4, 0);
}
