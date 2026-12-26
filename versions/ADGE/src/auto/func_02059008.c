/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02059328 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214da84;
extern void func_02026468(u8 *p);
extern void func_02025690(u8 *p);

void func_02059008(u8 *param_1)
{
    u32 iVar1;
    u32 v;
    vu8 *p;
    s16 k;
    u8 *q;
    k = 243;
    q = param_1 + 256;
    *(s16 *)(q + 82) = k;
    p = (vu8 *)(param_1 + 151);
    v = 1;
    *(u8 *)(p) = (u8)(v);
    func_02026468(param_1);
    func_02025690(param_1);
    iVar1 = *data_0214da84 * 0x10dcd + 1;
    *data_0214da84 = iVar1;
    *(u32 *)(param_1 + 0x464) = (u16)((u32)(iVar1 * 0x10000) >> 0x1f);
}
