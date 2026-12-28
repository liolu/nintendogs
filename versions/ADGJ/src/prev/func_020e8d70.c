/* compiler: 1.2/base */
/* func_02107d50 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern void func_020dfc14(u32 p);

void func_020e8d70(u32 param_1) {
    func_020dfc14(0x17);
    *(u32 *) (*(u8 **) &data_021554e8 + 0x1000 + 0xd84) = 2;
    *(u32 *) (*(u8 **) &data_021554e8 + 0x1000 + 0xd9c) = 0;
    *(u32 *) (*(u8 **) &data_021554e8 + 0x1000 + 0xd88) = param_1;
}
