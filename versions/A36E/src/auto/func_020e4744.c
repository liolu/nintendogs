/* compiler: 1.2/base */
/* func_02107d00 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern void func_020db26c(u32 v);

void func_020e4744(void) {
    func_020db26c(0x17);
    *(u32 *) ((u8 *) data_02154940 + 0xba8) = 1;
    *(u32 *) ((u8 *) data_02154940 + 0xbc0) = 0;
    *(u32 *) ((u8 *) data_02154940 + 0xbb8) = 1;
}
