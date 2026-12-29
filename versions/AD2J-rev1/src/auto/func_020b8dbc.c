/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_02112a58 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153740;

void func_020b8dbc(s32 param_1, s32 param_2, u16 param_3, u16 param_4) {
    u8 *q;
    q                 = data_02153740;
    q                 = q + 0x14ac;
    q                 = q + param_1 * 0x800 + param_2 * 0x10;
    *(u16 *) (q + 10) = param_3;
    *(u16 *) (q + 12) = param_4;
}
