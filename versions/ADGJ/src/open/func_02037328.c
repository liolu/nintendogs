/* compiler: 1.2/base */
/* func_0202dddc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s8 data_02138f43[];
extern u32 data_02137930[];

s32 func_02037328(u8 *param_1) {
    u8 *p   = param_1 + 256;
    s32 idx = *(s16 *) (p + 0x50);
    s32 k   = data_02138f43[idx * 8];
    return (s16) data_02137930[k];
}
