/* compiler: 1.2/base */
/* func_ov004_0216d14c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b54(u8 *p);
extern u8 func_020254f0(u8 *p);

void func_ov003_02168d44(u8 *p) {
    *(u16 *) (p + 0x150) = 8;
    *(u16 *) (p + 0x152) = 8;
    func_02026b54(p);
    func_020254f0(p);
    *(u32 *) (p + 0x4a8) = 0;
}
