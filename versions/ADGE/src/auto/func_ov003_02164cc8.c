/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166c28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

void func_ov003_02164cc8(u8 *param_1)
{
    *(vu16 *)(param_1 + 256 + 82) = 106;
    SwapByte(14, (vu8 *)(param_1 + 147));
    func_02026b9c(param_1);
    func_02025538(param_1);
    func_02020758(param_1);
}
