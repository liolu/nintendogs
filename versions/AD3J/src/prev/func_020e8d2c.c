/* compiler: 1.2/base */
/* func_02107d00 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern void func_020dfc14(u32 v);

void func_020e8d2c(void) {
    func_020dfc14(0x17);
    *(u32 *) ((u8 *) data_021554e8 + 0x9f0) = 1;
    *(u32 *) ((u8 *) data_021554e8 + 0xa08) = 0;
    *(u32 *) ((u8 *) data_021554e8 + 0xa00) = 1;
}
