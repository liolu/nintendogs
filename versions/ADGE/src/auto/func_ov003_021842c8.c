/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02186228 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

s32 func_0203535c(u8 *p);
u32 func_02026e58(u8 *p);
void func_ov003_0218a0f0(u8 *p, u32 v);
u32 func_0203e5e8(u8 *p, u32 v);

void func_ov003_021842c8(u8 *param_1)
{
    s32 iVar2;
    u32 iVar3;
    u8 bVar1;

    iVar2 = func_0203535c(param_1);
    iVar3 = func_02026e58(param_1);
    func_ov003_0218a0f0(param_1, iVar3);
    *(u16 *)((u8 *)param_1 + 256 + 28) = 1;
    *(u16 *)((u8 *)param_1 + 256 + 30) = 0;
    if (iVar3 != 0) {
        bVar1 = SwapByte(1, (vu8 *)((u8 *)param_1 + 185));
    } else {
        bVar1 = SwapByte(0, (vu8 *)((u8 *)param_1 + 185));
    }
    if (iVar2 != 0) {
        func_0203e5e8(param_1, 243); return;
    }
    return;
}
