/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02039920 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02139be4[];
extern void func_02039708(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e);

void func_02039600(u8 *param_1)
{
    *(u8 *)(param_1 + 151) = 2;
    func_02039708(param_1, 2, 3, 8, 4, *(u16 *)(data_02139be4 + (s8)param_1[141] * 2));
}
