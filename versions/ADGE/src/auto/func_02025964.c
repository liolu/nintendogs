/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02025974 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02025964(u8 *param_1)
{
    s32 a = *(s32 *)(*(u8 **)(param_1 + 0x9e8) + 8);
    *(s32 *)(param_1 + 0x920) = (s32)(((s64)a * 0x2008 + 0x800) >> 12);
    *(u8 *)(param_1 + 175) = 1;
}
