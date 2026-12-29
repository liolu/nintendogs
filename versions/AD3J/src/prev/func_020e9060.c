/* compiler: 1.2/base */
/* func_02108070 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern void func_020dfc14(u32 v);

void func_020e9060(u32 param_1) {
    func_020dfc14(0x1f);
    *(u32 *) ((u8 *) data_021554e8 + 0xa3c) = param_1;
}
