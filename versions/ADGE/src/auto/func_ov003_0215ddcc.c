/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215fd2c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 *data_0214da84;
extern s32 *data_0215a02c;
extern u8 *data_021384e0[];
extern s32 data_02139dd0[];
extern void func_02026c14(u8 *p);
extern void func_02025a74(u8 *p);
extern void func_0202d6e0(u8 *p, s32 a);
extern void func_02081208(s32 a, s32 b, u8 *c);
extern void func_02023580(u8 *p);
extern void func_0208ff8c(s32 a);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_ov003_0215ddcc(u8 *param_1)
{
    s32 iVar2;
    s32 *piVar1;
    u16 t;

    iVar2 = *data_0214da84 * 0x10dcd + 1;
    *data_0214da84 = iVar2;
    t = (u16)(((u32)iVar2 << 16) >> 31);
    *(u16 *)(param_1 + 0x152) = (u16)(t + 0x1f0);
    SwapByte(4, (vu8 *)(param_1 + 0x97));
    func_02026c14(param_1);
    func_02025a74(param_1);
    func_0202d6e0(param_1, data_02139dd0[1]);
    piVar1 = data_0215a02c;
    iVar2 = piVar1 != 0 ? *piVar1 : 0;
    func_02081208(iVar2, 0x73, data_021384e0[*(s8 *)(param_1 + 0x88)]);
    piVar1 = data_0215a02c;
    iVar2 = piVar1 != 0 ? *piVar1 : 0;
    func_02081208(iVar2, 0x72, data_021384e0[*(s8 *)(param_1 + 0x88)]);
    piVar1 = data_0215a02c;
    iVar2 = piVar1 != 0 ? *piVar1 : 0;
    func_02081208(iVar2, 0x74, data_021384e0[*(s8 *)(param_1 + 0x88)]);
    func_02023580(param_1);
    func_0208ff8c(0x51);
}
