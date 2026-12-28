/* compiler: 1.2/base */
/* func_021081c0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern void func_020f4a80(void);

void func_020e91a0(void) {
    u8 *q                = data_021554e8 + 0x1000;
    *(u32 *) (q + 0xd70) = 0xffffffff;
    func_020f4a80();
}
