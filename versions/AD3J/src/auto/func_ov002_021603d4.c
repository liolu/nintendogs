/* compiler: 1.2/base */
/* func_ov003_0216595c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202fdb4(u8 *p);
extern void func_0202f180(u8 *p);
extern void func_0203d6f4(u8 *p);

void func_ov002_021603d4(u8 *p) {
    *(u16 *) (p + 0x150) = 0x9a;
    *(u16 *) (p + 0x154) = 8;
    func_0202fdb4(p);
    func_0202f180(p);
    func_0203d6f4(p);
}
