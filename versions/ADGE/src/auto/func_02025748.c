/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02025758 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02025748(u8 *o)
{
    s32 v = *(s32 *)(*(u8 **)(o + 0x9e8) + 8);
    *(s32 *)(o + 0x920) = ((s32)(((s64)(v) * (0xe6a) + 0x800) >> 12));
    *(o + 175) = 3;
}
