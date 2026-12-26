/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0215f6b8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214da84;
extern u8 data_02139dd0[];
extern u32 *data_0215a02c;
extern u32 data_021384e0[];
extern void func_02026c14(u32 p);
extern void func_02025538(u32 p);
extern void func_0202d6e0(u32 p, u32 q);
extern void func_02081208(u32 a, u32 b, u32 c);
extern void func_02023580(u32 p);
extern void func_0208ff8c(u32 v);

void func_ov003_0215d758(u32 param_1)
{
    s32 iVar3;
    s32 sVar1;
    u32 *piVar2;

    sVar1 = 0x1f2;
    iVar3 = *data_0214da84 * 0x10dcd + 1;
    *data_0214da84 = iVar3;
    *(u16 *)((u8 *)param_1 + 256 + 82) = (u16)(sVar1 + (u16)(((u32)iVar3 << 16) >> 31));
    *(u8 *)(param_1 + 151) = 4;
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d6e0(param_1, *(u32 *)(data_02139dd0 + 0x1c));
    piVar2 = data_0215a02c;
    iVar3 = piVar2 != 0 ? *piVar2 : 0;
    func_02081208(iVar3, 0x73, data_021384e0[*(s8 *)(param_1 + 136)]);
    piVar2 = data_0215a02c;
    iVar3 = piVar2 != 0 ? *piVar2 : 0;
    func_02081208(iVar3, 0x72, data_021384e0[*(s8 *)(param_1 + 136)]);
    piVar2 = data_0215a02c;
    iVar3 = piVar2 != 0 ? *piVar2 : 0;
    func_02081208(iVar3, 0x74, data_021384e0[*(s8 *)(param_1 + 136)]);
    func_02023580(param_1);
    func_0208ff8c(0x51);
}
