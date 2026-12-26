/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02093d84 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02159e38;

void func_020cec60(void)
{
    u8 *b = *(u8 **)(data_02159e38 + 0x1000 + 0x41c);
    *(u8 *)(b + 0x88) = 0;
    *(u16 *)(b + 0x6ae) = *(u16 *)(b + 0x6ae) | 1;
}
