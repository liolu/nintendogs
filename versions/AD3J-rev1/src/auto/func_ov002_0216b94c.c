/* compiler: 1.2/base */
/* func_ov003_0216fd58 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026bcc(u8 *p);
extern u8 func_020254f0(u8 *p);

void func_ov002_0216b94c(u8 *p) {
    *(s16 *) (p + 0x150) = 0x17b;
    func_02026bcc(p);
    func_020254f0(p);
    *(u32 *) (p + 0x188) = *(u32 *) (p + 0x188) | 1;
}
