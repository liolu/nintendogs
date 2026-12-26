/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021642d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02025dc4(u8 *p);
extern void func_02025480(u8 *p);

void func_ov003_02162374(u8 *param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 0x159;
    *(u16 *)((u8 *)param_1 + 256 + 86) = 1;
    *(param_1 + 147) = 18;
    *(param_1 + 151) = 1;
    *(param_1 + 158) = 2;
    func_02025dc4(param_1);
    func_02025480(param_1);
    *(vu32 *)(param_1 + 0x948) = *(vu32 *)(param_1 + 0x948) | 4;
}
