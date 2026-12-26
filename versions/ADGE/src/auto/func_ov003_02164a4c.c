/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021669ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u8 *p);
extern void func_02025538(u8 *p);
extern void func_02020758(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_ov003_02164a4c(u8 *param_1)
{
    *(u16 *)(param_1 + 0x152) = 0x6d;
    SwapByte(13, (vu8 *)(param_1 + 147));
    func_02026b9c(param_1);
    func_02025538(param_1);
    func_02020758(param_1);
}
