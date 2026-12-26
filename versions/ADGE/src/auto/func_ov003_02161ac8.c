/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163a28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02139dd0[];
extern s32 *data_0215a02c;
extern u8 data_02138510[];
extern u8 data_021384a4[];
extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_0202d6e0(u8 *p, s32 v);
extern void func_02081208(s32 a, s32 b, u8 *c);
extern void func_0208d438(s32 a, s32 b);
extern void func_02023580(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_ov003_02161ac8(u8 *param_1)
{
    s32 *piVar1;
    s32 iVar2;
    s32 idx;

    *(u16 *)(param_1 + 0x152) = 0x68;
    *(u16 *)(param_1 + 0x154) = 7;
    SwapByte(4, (vu8 *)(param_1 + 0x97));
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d6e0(param_1, *(s32 *)(data_02139dd0 + 0x1c));
    idx = *(s8 *)(param_1 + 0x88);
    piVar1 = (s32 *)data_0215a02c;
    iVar2 = piVar1 ? *piVar1 : 0;
    func_02081208(iVar2, 0xf, *(u8 **)(data_02138510 + idx * 4));
    piVar1 = (s32 *)data_0215a02c;
    iVar2 = piVar1 ? *piVar1 : 0;
    func_02081208(iVar2, 0x10, *(u8 **)(data_021384a4 + *(s8 *)(param_1 + 0x88) * 4));
    func_0208d438(0x1e, 0x7f);
    func_02023580(param_1);
}
