/* compiler: 1.2/base */
/* func_ov003_0216595c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202643c(u8 *p);
extern void func_02025808(u8 *p);
extern void func_02033d7c(u8 *p);

void func_ov002_02161594(u8 *p) {
    *(u16 *) (p + 0x150) = 0x9a;
    *(u16 *) (p + 0x154) = 8;
    func_0202643c(p);
    func_02025808(p);
    func_02033d7c(p);
}
