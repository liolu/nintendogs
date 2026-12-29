/* compiler: 1.2/base */
/* func_020fc8b0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern u32 data_021569e4;

void func_020de748(s32 param_1, s32 param_2, s32 param_3) {
    u8 *base                                              = *(u8 **) &data_021554e8;
    u8 *t                                                 = *(u8 **) &data_021569e4;
    *(u32 *) (base + param_1 * 660 + param_2 * 4 + 0xce0) = *(u32 *) (t + param_3 * 4 + 4);
}
