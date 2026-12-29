/* compiler: 1.2/base */
/* func_02107fa4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern void func_020dfc14(u32);

void func_020e8f9c(u32 param_1) {
    func_020dfc14(2);
    *(u32 *) ((u8 *) data_021554e8 + 0x980) = param_1;
}
