/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166168 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u8 *p);
extern void func_02025538(u8 *p);

static inline void SwapByte(u32 v, u8 *p)
{
    *(u8 *)(p) = (u8)(v);
}

static inline u32 SwapRet(u32 v, u8 *p)
{
    *(u8 *)(p) = (u8)(v);
    return v;
}

void func_ov003_02164208(u8 *param_1)
{
    *(s16 *)(param_1 + 0x152) = 0x113;
    SwapByte(1, param_1 + 0x97);
    func_02026b9c(param_1);
    func_02025538(param_1);
    SwapRet(1, param_1 + 0xb2); return;
}
