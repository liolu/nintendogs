/* compiler: 1.2/base */
/* func_020fc8b0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern u32 data_021534c4;

void func_020d9dd0(s32 param_1, s32 param_2, s32 param_3) {
    u8 *base                                              = *(u8 **) &data_02154940;
    u8 *t                                                 = *(u8 **) &data_021534c4;
    *(u32 *) (base + param_1 * 660 + param_2 * 4 + 0xe98) = *(u32 *) (t + param_3 * 4 + 4);
}
