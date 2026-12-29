/* compiler: 1.2/base */
/* func_0201e054 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02030544(u8 *p);
extern u8 func_0202f01c(u8 *p);
u8 func_ov004_02160484(u8 *p) {
    *(u16 *) (p + 0x150) = 0x123;
    func_02030544(p);
    return func_0202f01c(p);
}
