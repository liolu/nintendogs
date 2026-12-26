/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215fc18 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214da84;
extern s32 *data_0215a02c;
extern u32 data_021384e0[];
extern u32 data_02139dd0[];
extern void func_02026c14(u8 *p);
extern void func_02025a74(u8 *p);
extern void func_0202d6e0(u8 *p, u32 n);
extern void func_02081208(s32 a, u32 b, u32 c);
extern void func_02023580(u8 *p);
extern void func_0208ff8c(u32 a);

void func_ov003_0215dcb8(u8 *param_1)
{
    s32 iVar2;
    s32 *piVar1;
    u16 bit;

    *(u16 *)(param_1 + 256 + 82) = 40;
    iVar2 = *(s32 *)data_0214da84 * 0x10dcd + 1;
    *(s32 *)data_0214da84 = iVar2;
    bit = (u16)((u32)(iVar2 << 16) >> 31);
    *(u16 *)(param_1 + 256 + 84) = 0x4d + bit;
    *(param_1 + 151) = 4;
    func_02026c14(param_1);
    func_02025a74(param_1);
    func_0202d6e0(param_1, *(u32 *)((u8 *)data_02139dd0 + 8));
    piVar1 = data_0215a02c;
    func_02081208(piVar1 != 0 ? *piVar1 : 0, 0x73, data_021384e0[*(s8 *)(param_1 + 0x88)]);
    piVar1 = data_0215a02c;
    func_02081208(piVar1 != 0 ? *piVar1 : 0, 0x72, data_021384e0[*(s8 *)(param_1 + 0x88)]);
    piVar1 = data_0215a02c;
    func_02081208(piVar1 != 0 ? *piVar1 : 0, 0x74, data_021384e0[*(s8 *)(param_1 + 0x88)]);
    func_02023580(param_1);
    func_0208ff8c(0x51);
}
