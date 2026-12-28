/* compiler: 1.2/base */
/* func_ov003_021693b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202649c(void *p);
extern void func_0202554c(void *p);
extern void func_02023610(void *p, u32 a, u32 b);
extern void func_0202d6f8(void *p, u32 n);

void func_ov002_02164ffc(u8 *p) {
    *(u16 *) (p + 0x150) = 0x1d;
    func_0202649c(p);
    func_0202554c(p);
    func_02023610(p, 0x1d, 1);
    func_0202d6f8(p, 1);
}
