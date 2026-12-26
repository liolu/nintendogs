/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02042588 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214da84;

s32 func_02042268(s32 param_1)
{
    u8 *g = data_0214da84;
    u8 *h;
    if (*(s8 *)(g + param_1 + 22) == -1) {
        u32 t = *(s8 *)(g + 21) + 1;
        g[21] = t;
        h = data_0214da84;
        {
            s32 v = *(s8 *)(h + 21);
            u8 *a = h + param_1;
            a[22] = v;
        }
    }
    return *(s8 *)(data_0214da84 + param_1 + 22);
}
