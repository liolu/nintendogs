/* compiler: 1.2/base */
/* func_02107c34 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_021554e8;
extern void func_020dfc14(u32 a);
void func_020e8c6c(u32 p0) {
    u8 *b;
    func_020dfc14(0x20);
    b                             = data_021554e8;
    *(u32 *) (b + 0x1000 + 0xdd4) = p0;
}
