/* compiler: 1.2/base */
/* func_0211305c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;

void func_020ef670(s32 param_1, s32 param_2) {
    u8 *e = (u8 *) (param_1 * 660 + (data_02154940 + 0xc10));
    if (param_2 == 0) {
        *(s32 *) (e + 0x18) = 0;
    } else {
        *(s32 *) (e + 0x18) = param_2;
    }
}
