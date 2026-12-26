/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02186378 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_02035264(u8 *p, u32 a);
extern u32 func_02026e58(u8 *p);
extern void func_ov003_0218a0f0(u8 *p, u32 a);
extern u32 func_0203e5e8(u8 *p, u32 a);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_ov003_02184418(u8 *param_1)
{
    u32 r4;
    u32 r6;
    u32 one;
    u32 zero;
    u32 old;
    r4 = func_02035264(param_1, 1);
    r6 = func_02026e58(param_1);
    func_ov003_0218a0f0(param_1, r6);
    one = 1;
    zero = 0;
    *(u16 *)(param_1 + 256 + 28) = one;
    *(u16 *)(param_1 + 256 + 30) = zero;
    if (r6 != 0) {
        old = SwapByte(one, (vu8 *)(param_1 + 185));
    } else {
        old = SwapByte(zero, (vu8 *)(param_1 + 185));
    }
    if (r4 != 0) {
        func_0203e5e8(param_1, 0xf0); return;
    }
    return;
}
