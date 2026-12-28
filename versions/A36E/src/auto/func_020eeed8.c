/* compiler: 1.2/base */
/* func_02112854 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern u32 func_0208560c(u32 a, u32 b);

u32 func_020eeed8(s32 param_1, s32 param_2) {
    u8 *p = data_02154940 + 0xc10 + param_1 * 660;
    u32 r = func_0208560c(*(u32 *) (p + 0xc), *(u32 *) (*(u8 **) (p + 8) + param_2 * 8 + 0xc));
    return ((*(u32 *) (r + 4)) << 16) >> 28;
}
