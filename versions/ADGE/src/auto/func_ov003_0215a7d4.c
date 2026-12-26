/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215c734 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214da84;
extern u32 data_0215a02c;
extern u32 data_021384e0[];
extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d6e0(u8 *p, u32 a);
extern void func_02081208(u32 a, u32 b, u32 c);
extern void func_02023580(u8 *p);
extern void func_0208ff8c(u32 a);

static inline void SwapByte(u32 v, u8 *p) { *(u8 *)(p) = (u8)(v); }

void func_ov003_0215a7d4(u8 *param_1)
{
    u32 *piVar1;
    s32 iVar2;

    *(u16 *)(param_1 + 0x152) = 25;
    iVar2 = *(s32 *)data_0214da84 * 0x10dcd + 1;
    *(s32 *)data_0214da84 = iVar2;
    *(u16 *)(param_1 + 0x154) = (u16)((u16)((u32)(iVar2 << 16) >> 31) + 73);
    SwapByte(2, param_1 + 151);
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d6e0(param_1, 1);
    piVar1 = (u32 *)data_0215a02c;
    iVar2 = (piVar1 != 0) ? (s32)*piVar1 : 0;
    func_02081208(iVar2, 115, data_021384e0[*(s8 *)(param_1 + 0x88)]);
    piVar1 = (u32 *)data_0215a02c;
    iVar2 = (piVar1 != 0) ? (s32)*piVar1 : 0;
    func_02081208(iVar2, 114, data_021384e0[*(s8 *)(param_1 + 0x88)]);
    piVar1 = (u32 *)data_0215a02c;
    iVar2 = (piVar1 != 0) ? (s32)*piVar1 : 0;
    func_02081208(iVar2, 116, data_021384e0[*(s8 *)(param_1 + 0x88)]);
    func_02023580(param_1);
    func_0208ff8c(81);
}
