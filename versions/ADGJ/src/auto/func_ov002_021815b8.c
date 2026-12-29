/* compiler: 1.2/base */
/* func_ov003_02186a38 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202cf88(void *p, s32 a, s32 b);
extern void func_ov002_02181724(void *p, s32 a, s32 b);

void func_ov002_021815b8(u8 *p) {
    if (*(u16 *) (p + 0x10a) > 0x1e) {
        func_0202cf88(p, 0x10, 1);
    }
    func_ov002_02181724(p, 8, 0);
}
