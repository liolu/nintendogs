/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02025a84 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02025a74(u8 *param_1)
{
    s32 x = *(s32 *)(*(u8 **)(param_1 + 0x9e8) + 8);
    *(s32 *)(param_1 + 0x920) = (s32)((((s64)x * 6560) + 0x800) >> 12);
    *(u8 *)(param_1 + 175) = 2;
}
