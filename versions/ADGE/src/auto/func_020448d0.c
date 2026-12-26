/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02044bf0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214da84;

void func_020448d0(u32 param_1)
{
    u8 *p = data_0214da84;
    if (param_1 != (u32)(s32)*(s8 *)(p + 7)) {
        return;
    }
    *(s8 *)(p + 8) = -1;
    *(s8 *)(p + 7) = *(s8 *)(p + 8);
}
