/* compiler: 1.2/base */
/* func_ov003_02186a38 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02023610(void *p, s32 a, s32 b);
extern void func_ov002_021828e4(void *p, s32 a, s32 b);

void func_ov002_02182778(u8 *p) {
    if (*(u16 *) (p + 0x10a) > 0x1e) {
        func_02023610(p, 0x10, 1);
    }
    func_ov002_021828e4(p, 8, 0);
}
