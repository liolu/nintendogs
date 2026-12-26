/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021677f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215a048;


void func_0202674c(u8 *p);
void func_02025538(u8 *p);
void func_020285d8(u8 *p, s32 *a, s32 *b);
s32 func_02067c34(s32 a);
s32 func_01ff8958(s32 a, s32 b);
void func_02033dd4(u8 *p);

static inline void SwapByte(u32 v, vu8 *p)
{
    *(u8 *)(p) = (u8)(v);
}

void func_ov003_02165890(u8 *param_1)
{
    s32 iVar3;
    s32 iVar4;

    *(u16 *)(param_1 + 0x152) = 0x12;
    SwapByte(5, param_1 + 147);
    SwapByte(1, param_1 + 152);
    func_0202674c(param_1);
    func_02025538(param_1);
    func_020285d8(param_1, (s32 *)(param_1 + 0x26c), (s32 *)0);
    iVar4 = *(s32 *)((u8 *)data_0215a048 + 0xc);
    {
        s32 yv = *(s32 *)(param_1 + 0x274);
        s32 xv = *(s32 *)(param_1 + 0x26c);
        iVar3 = func_02067c34(((s32)(((s64)(xv) * (xv) + 0x800) >> 12)) + ((s32)(((s64)(yv) * (yv) + 0x800) >> 12)));
    }
    iVar3 = func_01ff8958(iVar4 - 0x18000, iVar3);
    *(s32 *)(param_1 + 0x26c) = ((s32)(((s64)(iVar3) * (*(s32 *)(param_1 + 0x26c)) + 0x800) >> 12));
    *(s32 *)(param_1 + 0x274) = ((s32)(((s64)(iVar3) * (*(s32 *)(param_1 + 0x274)) + 0x800) >> 12));
    func_02033dd4(param_1);
}
