/* compiler: 1.2/base */
/* func_02108070 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern void func_020db26c(u32 v);

void func_020e4a78(u32 param_1) {
    func_020db26c(0x1f);
    *(u32 *) ((u8 *) data_02154940 + 0xbf4) = param_1;
}
