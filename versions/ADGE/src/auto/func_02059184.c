/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020594a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02026468(u8 *p);
extern void func_02025690(u8 *p);
extern int *data_0214da84;
void func_02059184(u8 *param_1)
{
    int *pp;
    int iVar1;
    u16 bit;
    *(s16 *)(param_1 + 0x152) = 0x11e;
    {
        u8 *q = param_1 + 0x97;
        u32 one = 1;
        *(u8 *)(q) = (u8)(one);
    }
    func_02026468(param_1);
    func_02025690(param_1);
    pp = data_0214da84;
    iVar1 = *pp * 0x10dcd + 1;
    *pp = iVar1;
    bit = (u32)(iVar1 * 0x10000) >> 31;
    *(u32 *)(param_1 + 0x464) = bit;
}
