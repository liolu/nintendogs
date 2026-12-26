/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166100 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u32 p);
extern u8 func_020255f0(u32 p);

static inline u8 SwapByte(u32 v, vu8 *p) { u8 old; *(u8 *)(p) = (u8)(v); return old; }

u8 func_ov003_021641a0(u8 *param_1)
{
    *(u16 *)(param_1 + 256 + 82) = 6;
    SwapByte(5, (vu8 *)(param_1 + 147));
    func_02026b9c((u32)param_1);
    return func_020255f0((u32)param_1);
}
