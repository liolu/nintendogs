/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216fb74 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u8 *p);
extern void func_02025538(u8 *p);

void func_ov003_0216dc14(u8 *param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 0x157;
    *(u16 *)((u8 *)param_1 + 256 + 84) = 21;
    *(u16 *)((u8 *)param_1 + 256 + 86) = 1;
    *(param_1 + 147) = 10;
    *(param_1 + 152) = 1;
    *(param_1 + 151) = 1;
    func_02026b9c(param_1);
    func_02025538(param_1);
    *(vu32 *)(param_1 + 0x948) = *(vu32 *)(param_1 + 0x948) | 8;
}
