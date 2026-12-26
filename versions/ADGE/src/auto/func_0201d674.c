/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d684 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214da84;
extern void func_020266e8(int p);
extern void func_02025ba0(int p);
extern u8 func_02029248(int p);

static inline void SwapByte(u32 v, vu8 *p)
{
    *(u8 *)(p) = (u8)(v);
}

u8 func_0201d674(int param_1)
{
    u32 *pg;
    s32 iVar4;
    s32 iVar5;
    s64 lVar2;

    ((u16 *)(param_1 + 256))[41] = 0x11;
    SwapByte(5, (vu8 *)(param_1 + 147));
    SwapByte(9, (vu8 *)(param_1 + 152));
    func_020266e8(param_1);
    func_02025ba0(param_1);
    pg = data_0214da84;
    iVar4 = *pg * 0x10dcd + 1;
    *pg = iVar4;
    *(s32 *)(param_1 + 0x26c) = (s32)(((s64)(s16)(u16)(iVar4 & 0xfff) * 81920 + 0x800) >> 12) - 0xa000;
    pg = data_0214da84;
    iVar5 = *pg * 0x10dcd + 1;
    *pg = iVar5;
    *(s32 *)(param_1 + 0x274) = (s32)(((s64)(s16)(u16)(iVar5 & 0xfff) * 81920 + 0x800) >> 12) - 0xa000;
    return func_02029248(param_1);
}
