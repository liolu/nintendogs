/* compiler: 1.2/base */
/* func_02107d50 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern void func_020db26c(u32 p);

void func_020e4788(u32 param_1) {
    func_020db26c(0x17);
    *(u32 *) (*(u8 **) &data_02154940 + 0x1000 + 0xd84) = 2;
    *(u32 *) (*(u8 **) &data_02154940 + 0x1000 + 0xd9c) = 0;
    *(u32 *) (*(u8 **) &data_02154940 + 0x1000 + 0xd88) = param_1;
}
