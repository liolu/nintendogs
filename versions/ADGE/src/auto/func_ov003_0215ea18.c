/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02160978 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214da84;
extern u8 data_02139dd0[];
extern s32 data_0215a02c;
extern u32 data_021384e0[];
extern u32 data_021384c8[];
extern u32 data_021384b0[];
extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_0202d6e0(u8 *p, int a);
extern void func_02081208(s32 a, int b, void *c);
extern void func_02023580(u8 *p);
extern void func_0208ff8c(int v);

static inline void SwapR1(u32 v, vu8 *p)
{
    *(u8 *)(p) = (u8)(v);
}

void func_ov003_0215ea18(u8 *param_1)
{
    s32 iVar2;
    s32 *piVar1;
    u8 *P;
    u16 bitv;

    *(s16 *)(param_1 + 0x152) = 0x6a;
    P = data_0214da84;
    iVar2 = *(s32 *)P * 0x10dcd + 1;
    *(s32 *)P = iVar2;
    bitv = (u16)(((u32)(iVar2 << 16)) >> 31);
    *(u16 *)(param_1 + 0x154) = (u16)(81 + bitv);
    SwapR1(4, (vu8 *)(param_1 + 151));
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d6e0(param_1, *(s32 *)(data_02139dd0 + 0x24));
    piVar1 = (s32 *)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x3f, (void *)data_021384e0[*(s8 *)(param_1 + 0x88)]);
    piVar1 = (s32 *)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x40, (void *)data_021384e0[*(s8 *)(param_1 + 0x88)]);
    piVar1 = (s32 *)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x41, (void *)data_021384e0[*(s8 *)(param_1 + 0x88)]);
    piVar1 = (s32 *)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x42, (void *)data_021384c8[*(s8 *)(param_1 + 0x88)]);
    piVar1 = (s32 *)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x43, (void *)data_021384c8[*(s8 *)(param_1 + 0x88)]);
    piVar1 = (s32 *)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x44, (void *)data_021384c8[*(s8 *)(param_1 + 0x88)]);
    piVar1 = (s32 *)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x45, (void *)data_021384b0[*(s8 *)(param_1 + 0x88)]);
    piVar1 = (s32 *)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x46, (void *)data_021384b0[*(s8 *)(param_1 + 0x88)]);
    piVar1 = (s32 *)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x47, (void *)data_021384b0[*(s8 *)(param_1 + 0x88)]);
    func_02023580(param_1);
    func_0208ff8c(0x51);
}
