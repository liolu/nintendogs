/* compiler: 1.2/base */
/* func_02107c34 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_02154940;
extern void func_020db26c(u32 a);
void func_020e47c8(u32 p0) {
    u8 *b;
    func_020db26c(0x20);
    b                             = data_02154940;
    *(u32 *) (b + 0x1000 + 0xdd4) = p0;
}
