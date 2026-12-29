/* compiler: 1.2/base */
/* func_ov003_021693b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202fe14(void *p);
extern void func_0202eec4(void *p);
extern void func_0202cf88(void *p, u32 a, u32 b);
extern void func_02037070(void *p, u32 n);

void func_ov002_02163e3c(u8 *p) {
    *(u16 *) (p + 0x150) = 0x1d;
    func_0202fe14(p);
    func_0202eec4(p);
    func_0202cf88(p, 0x1d, 1);
    func_02037070(p, 1);
}
