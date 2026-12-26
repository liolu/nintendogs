/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021678e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"


extern u32 data_0215a048;
extern void func_02026628(u8 *p);
extern void func_02025538(u8 *p);
extern void func_020285d8(u8 *p, u8 *q, u32 r);
extern s32 func_02067c34(s32 a);
extern s32 func_01ff8958(s32 a, s32 b);
extern void func_02033dd4(u8 *p);

void func_ov003_02165984(u8 *param_1)
{
    s32 iVar3;
    s32 iVar4;
    s32 x;
    s32 y;

    *(u16 *)((u8 *)param_1 + 256 + 82) = 16;
    param_1[147] = 5;
    param_1[151] = 2;
    func_02026628(param_1);
    func_02025538(param_1);
    func_020285d8(param_1, param_1 + 620, 0);
    y = *(s32 *)(param_1 + 0x274);
    x = *(s32 *)(param_1 + 0x26c);
    iVar4 = *(s32 *)(*(u8 **)&data_0215a048 + 0xc);
    iVar3 = func_02067c34(((s32)(((s64)(x) * (x) + 0x800) >> 12)) + ((s32)(((s64)(y) * (y) + 0x800) >> 12)));
    iVar3 = func_01ff8958(iVar4 - 0x18000, iVar3);
    *(s32 *)(param_1 + 0x26c) = ((s32)(((s64)(iVar3) * (*(s32 *)(param_1 + 0x26c)) + 0x800) >> 12));
    *(s32 *)(param_1 + 0x274) = ((s32)(((s64)(iVar3) * (*(s32 *)(param_1 + 0x274)) + 0x800) >> 12));
    func_02033dd4(param_1);
}
