/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021656a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

static inline void SwapByte(u32 v, u8 *p)
{
    *(u8 *)(p) = (u8)(v);
}

void func_02026484(u8 *p);
void func_02025538(u8 *p);
void func_02033e78(u8 *p);
void func_ov003_0216bfc4(u8 *p);

void func_ov003_02163744(u8 *param_1)
{
    *(u16 *)(param_1 + 0x152) = 0x17e;
    SwapByte(7, param_1 + 147);
    SwapByte(5, param_1 + 152);
    SwapByte(1, param_1 + 151);
    func_02026484(param_1);
    func_02025538(param_1);
    func_02033e78(param_1);
    func_ov003_0216bfc4(param_1);
}
