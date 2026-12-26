/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02186298 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_0203535c(u8 *p);
s32 func_02026e58(u8 *p);
void func_ov003_0218a0f0(u8 *p, s32 v);
u32 func_0203e5e8(u8 *p, s32 v);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_ov003_02184338(u8 *param_1)
{
    s32 iVar2;
    s32 iVar3;
    u8 *p;
    u32 one;
    u32 zero;
    u32 r;

    p = param_1;
    iVar2 = func_0203535c(p);
    iVar3 = func_02026e58(p);
    func_ov003_0218a0f0(p, iVar3);
    one = 1;
    zero = 0;
    *(u16 *)(p + 284) = one;
    *(u16 *)(p + 286) = zero;
    if (iVar3 != 0) {
        r = SwapByte(one, (vu8 *)(p + 185));
    } else {
        r = SwapByte(zero, (vu8 *)(p + 185));
    }
    if (iVar2 != 0) {
        func_0203e5e8(p, 0xf2); return;
    }
    return;
}
