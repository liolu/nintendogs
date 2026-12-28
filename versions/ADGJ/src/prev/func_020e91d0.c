/* compiler: 1.2/base */
/* func_021081f4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern void func_020e0600(void);

void func_020e91d0(void) {
    u32 b = data_021554e8;
    b += 0x3000;
    *(u32 *) (b + 0x530) = 0;
    func_020e0600();
}
