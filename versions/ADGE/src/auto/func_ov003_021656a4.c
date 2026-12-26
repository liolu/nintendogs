/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167604 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215a048;

u32 func_02037fb8(u8 *p);
void func_02026984(u8 *p);
void func_02025538(u8 *p);
void func_020285d8(u8 *p, u32 *a, u32 *b);
s32 func_02067c34(s32 a);
s32 func_01ff8958(s32 a, s32 b);
void func_02033dd4(u8 *p);

void func_ov003_021656a4(u8 *param_1)
{
    s32 iVar5;
    s32 iVar4;
    u32 uVar3;
    s32 bv;
    s32 av;

    uVar3 = func_02037fb8(param_1);
    *(u16 *)(param_1 + 256 + 82) = (u16)uVar3;
    param_1[147] = 5;
    param_1[152] = 1;
    func_02026984(param_1);
    func_02025538(param_1);
    func_020285d8(param_1, (u32 *)(param_1 + 0x26c), (u32 *)0);
    bv = *(s32 *)(param_1 + 0x274);
    av = *(s32 *)(param_1 + 0x26c);
    iVar5 = *(s32 *)(data_0215a048 + 0xc);
    iVar4 = func_02067c34((s32)(((s64)av * av + 0x800) >> 12) + (s32)(((s64)bv * bv + 0x800) >> 12));
    iVar4 = func_01ff8958(iVar5 - 0x18000, iVar4);
    *(s32 *)(param_1 + 0x26c) = (s32)(((s64)iVar4 * *(s32 *)(param_1 + 0x26c) + 0x800) >> 12);
    *(s32 *)(param_1 + 0x274) = (s32)(((s64)iVar4 * *(s32 *)(param_1 + 0x274) + 0x800) >> 12);
    func_02033dd4(param_1);
}
