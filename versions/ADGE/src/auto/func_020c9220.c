/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0208e2b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02159e28;

void func_020c9220(u32 param_1, u8 param_2, u8 param_3)
{
    u8 **pg;
    u8 *G;
    u8 *q;
    pg = &data_02159e28;
    G = *pg;
    q = *(u8 **)(G + 8) + param_1 * 4;
    q[0] = param_2;
    q[1] = 0;
    q[2] = param_3;
}
