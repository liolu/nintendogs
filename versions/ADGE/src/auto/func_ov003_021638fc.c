/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216585c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026484(u8 *p);
extern void func_020257f4(u8 *p);
extern void func_02033e78(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_ov003_021638fc(u8 *param_1)
{
    *(s16 *)(param_1 + 0x152) = 0xa5;
    (void)SwapByte(19, (vu8 *)(param_1 + 147));
    func_02026484(param_1);
    func_020257f4(param_1);
    func_02033e78(param_1);
}
