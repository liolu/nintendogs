/* compiler: 1.2/base */
/* func_02112dec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_02154940;
u32 func_020ef42c(s32 param_1, s32 param_2) {
    u8 *p = data_02154940 + param_1 * 660 + 0x1000;
    u8 *e = *(u8 **) (p + 0xdf4);
    return *(u32 *) (e + param_2 * 8 + 0xc);
}
