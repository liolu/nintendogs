/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020399ac from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020394d8(u8 *a, u32 b, u32 c, u32 d, u32 e, u32 f);

void func_0203945c(u8 *param_1)
{
    param_1[0xb0] = 0;
    func_020394d8(param_1, 2, 12, 21, 7, 100);
}
