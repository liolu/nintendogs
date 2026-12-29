/* compiler: 1.2/base */
/* func_02107ccc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern void func_020db26c(u32 p);

void func_020e4714(void) {
    func_020db26c(0x18);
    *(u32 *) (*(u8 **) &data_02154940 + 0x1000 + 0xbc0) = 0;
}
