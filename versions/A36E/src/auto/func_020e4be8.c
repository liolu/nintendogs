/* compiler: 1.2/base */
/* func_021081f4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern void func_020dbc50(void);

void func_020e4be8(void) {
    u32 b = data_02154940;
    b += 0x3000;
    *(u32 *) (b + 0x6e8) = 0;
    func_020dbc50();
}
