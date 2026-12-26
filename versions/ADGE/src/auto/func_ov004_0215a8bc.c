/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_0215c81c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_ov004_0216e3c0;
void func_ov004_0215a8bc(void)
{
    if (*(s8 *)data_ov004_0216e3c0 == 2)
        data_ov004_0216e3c0[0x36cc] = 2;
}
