/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02160560 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_0214da84[];
extern u8 data_02139dd0[];
extern u8 data_0215a02c[];
extern u32 data_021384e0[];
extern u32 data_021384c8[];
extern u32 data_021384b0[];
extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_0202d6e0(u8 *p, s32 a);
extern void func_02081208(s32 a, s32 b, void *c);
extern void func_02023580(u8 *p);
extern void func_0208ff8c(s32 a);

void func_ov003_0215e600(u8 *param_1)
{
    u32 *pc;
    u32 cnt;
    u32 *piVar1;
    u32 iVar2;

    *(u16 *)(param_1 + 256 + 82) = 0x6c;
    pc = *(u32 **)data_0214da84;
    cnt = *pc * 0x10dcd + 1;
    *pc = cnt;
    {
        u16 bit = (u16)((u32)(cnt << 16) >> 31);
        *(s16 *)(param_1 + 256 + 84) = (s16)(0x51 + bit);
    }
    param_1[151] = 4;
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d6e0(param_1, *(s32 *)(data_02139dd0 + 0x2c));
    piVar1 = *(u32 **)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x3f, (void *)data_021384e0[*(s8 *)(param_1 + 0x88)]);
    piVar1 = *(u32 **)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x40, (void *)data_021384e0[*(s8 *)(param_1 + 0x88)]);
    piVar1 = *(u32 **)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x41, (void *)data_021384e0[*(s8 *)(param_1 + 0x88)]);
    piVar1 = *(u32 **)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x42, (void *)data_021384c8[*(s8 *)(param_1 + 0x88)]);
    piVar1 = *(u32 **)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x43, (void *)data_021384c8[*(s8 *)(param_1 + 0x88)]);
    piVar1 = *(u32 **)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x44, (void *)data_021384c8[*(s8 *)(param_1 + 0x88)]);
    piVar1 = *(u32 **)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x45, (void *)data_021384b0[*(s8 *)(param_1 + 0x88)]);
    piVar1 = *(u32 **)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x46, (void *)data_021384b0[*(s8 *)(param_1 + 0x88)]);
    piVar1 = *(u32 **)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x47, (void *)data_021384b0[*(s8 *)(param_1 + 0x88)]);
    func_02023580(param_1);
    func_0208ff8c(0x51);
}
