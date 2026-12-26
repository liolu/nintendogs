/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0215c1fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_ov004_0216e3c0;
void func_ov004_0215a29c(void)
{
    u8 *h;
    h = *(u8 **)(data_ov004_0216e3c0 + 0x3000 + 0x6c4);
    (h + 0x2000)[0x318] = *(s8 *)(h + 0x2300 + 0x18) + 1;
    h = *(u8 **)(data_ov004_0216e3c0 + 0x3000 + 0x6c4);
    (h + 0x2000)[0x319] = *(s8 *)(h + 0x2300 + 0x19) + 1;
}
