/* compiler: 1.2/base */
/* func_0202dddc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s8 data_02139cd7[];
extern u32 data_021386c4[];

s32 func_0202d9b0(u8 *param_1) {
    u8 *p   = param_1 + 256;
    s32 idx = *(s16 *) (p + 0x50);
    s32 k   = data_02139cd7[idx * 8];
    return (s16) data_021386c4[k];
}
