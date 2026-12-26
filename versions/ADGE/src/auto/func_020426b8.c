/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020429d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214da84;

void func_020426b8(s32 param_1)
{
    u8 *obj = data_0214da84;
    if (param_1 != *(s8 *)(obj + 9)) {
        return;
    }
    *(s8 *)(obj + 9) = -1;
    *(u32 *)(data_0214da84 + 0x40) = 0;
}
