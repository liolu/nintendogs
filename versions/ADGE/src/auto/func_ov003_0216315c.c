/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021650bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02026468(u8 *p);
extern void func_02025538(u8 *p);
extern void func_02033e78(u8 *p);
extern void func_ov003_0216bfc4(u8 *p);
void func_ov003_0216315c(u8 *param_1)
{
    *(s16 *)(param_1 + 0x152) = 6;
    {
        u8 *q = param_1 + 0x93;
        u32 zero = 0;
        *(u8 *)(q) = (u8)(zero);
    }
    {
        u8 *q = param_1 + 0x98;
        u32 nine = 9;
        *(u8 *)(q) = (u8)(nine);
    }
    func_02026468(param_1);
    func_02025538(param_1);
    func_02033e78(param_1);
    func_ov003_0216bfc4(param_1);
}
