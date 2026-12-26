/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_0216d05c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b78(u8 *p);
extern u8 func_020254dc(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p) { u8 old; *(u8 *)(p) = (u8)(v); return old; }

u8 func_ov004_0216b0fc(u8 *param_1)
{
    *(vu16 *)(param_1 + 0x152) = 0x17e;
    SwapByte(5, (vu8 *)(param_1 + 147));
    func_02026b78(param_1);
    return func_020254dc(param_1);
}
