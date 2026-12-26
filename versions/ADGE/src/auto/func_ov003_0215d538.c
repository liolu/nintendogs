/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215f498 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

static inline u32 SwapByte(u32 v, vu8 *p)
{
    u32 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

extern u32 *data_0214da84;
extern int *data_0215a02c;
extern u8 data_02139dd0[];
extern u32 data_021384e0[];
extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_0202d6e0(u8 *p, u32 a);
extern void func_02081208(u32 a, u32 b, u32 c);
extern void func_02023580(u8 *p);
extern void func_0208ff8c(u32 a);

void func_ov003_0215d538(u8 *param_1)
{
    u32 *lr;
    u32 iVar2;
    int *piVar1;

    *(u16 *)(param_1 + 0x152) = 0x6a;
    lr = data_0214da84;
    iVar2 = *lr * 0x10dcd + 1;
    *lr = iVar2;
    *(u16 *)(param_1 + 0x154) = 0x51 + (u16)((u32)(iVar2 << 16) >> 31);
    SwapByte(4, (vu8 *)(param_1 + 151));
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d6e0(param_1, *(u32 *)(data_02139dd0 + 0x24));
    piVar1 = data_0215a02c;
    iVar2 = piVar1 ? *piVar1 : 0;
    func_02081208(iVar2, 0x73, data_021384e0[*(s8 *)(param_1 + 0x88)]);
    piVar1 = data_0215a02c;
    iVar2 = piVar1 ? *piVar1 : 0;
    func_02081208(iVar2, 0x72, data_021384e0[*(s8 *)(param_1 + 0x88)]);
    piVar1 = data_0215a02c;
    iVar2 = piVar1 ? *piVar1 : 0;
    func_02081208(iVar2, 0x74, data_021384e0[*(s8 *)(param_1 + 0x88)]);
    func_02023580(param_1);
    func_0208ff8c(0x51);
}
