/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216fcc8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026c14(u8 *);
extern u8 func_02025538(u8 *);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_ov003_0216dd68(u8 *param_1)
{
    *(s16 *)(param_1 + 0x152) = 0x186;
    *(u16 *)(param_1 + 0x156) = 1;
    SwapByte(5, param_1 + 147);
    func_02026c14(param_1);
    func_02025538(param_1);
    *(u32 *)(param_1 + 0x464) = 0x1000;
}
