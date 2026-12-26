/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216701c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u8 *);
extern u8 func_02025538(u8 *);
extern void func_02020758(u8 *);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_ov003_021650bc(u8 *param_1)
{
    *(u16 *)(param_1 + 0x152) = 0x4d;
    *(u16 *)(param_1 + 0x154) = 0x1a;
    SwapByte(5, param_1 + 147);
    func_02026b9c(param_1);
    func_02025538(param_1);
    func_02020758(param_1);
}
