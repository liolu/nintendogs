/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216014c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214da84;
extern u32 data_0215a02c;
extern u32 data_021384e0;
extern u32 data_021384c8;
extern u32 data_021384b0;
extern u32 data_02139dd0;

void func_02026c14(u8 *p);
void func_02025538(u8 *p);
void func_0202d6e0(u8 *p, s32 a);
void func_02081208(s32 a, s32 b, u32 c);
void func_02023580(u8 *p);
void func_0208ff8c(s32 a);

static inline void SwapByte(u32 v, vu8 *p)
{
    *(u8 *)(p) = (u8)(v);
}

void func_ov003_0215e1ec(u8 *param_1)
{
    s32 iVar2;
    s32 a0;
    u16 t16;

    iVar2 = *(s32 *)data_0214da84 * 0x10dcd + 1;
    *(s32 *)data_0214da84 = iVar2;
    t16 = (u16)((u32)(iVar2 * 0x10000) >> 31);
    *(u16 *)(param_1 + 0x152) = t16 + 0x1f6;
    SwapByte(4, param_1 + 151);
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d6e0(param_1, *(s32 *)((u8 *)&data_02139dd0 + 0x34));
    a0 = data_0215a02c ? *(s32 *)data_0215a02c : 0;
    func_02081208(a0, 0x3f, ((u32 *)&data_021384e0)[*(s8 *)(param_1 + 0x88)]);
    a0 = data_0215a02c ? *(s32 *)data_0215a02c : 0;
    func_02081208(a0, 0x40, ((u32 *)&data_021384e0)[*(s8 *)(param_1 + 0x88)]);
    a0 = data_0215a02c ? *(s32 *)data_0215a02c : 0;
    func_02081208(a0, 0x41, ((u32 *)&data_021384e0)[*(s8 *)(param_1 + 0x88)]);
    a0 = data_0215a02c ? *(s32 *)data_0215a02c : 0;
    func_02081208(a0, 0x42, ((u32 *)&data_021384c8)[*(s8 *)(param_1 + 0x88)]);
    a0 = data_0215a02c ? *(s32 *)data_0215a02c : 0;
    func_02081208(a0, 0x43, ((u32 *)&data_021384c8)[*(s8 *)(param_1 + 0x88)]);
    a0 = data_0215a02c ? *(s32 *)data_0215a02c : 0;
    func_02081208(a0, 0x44, ((u32 *)&data_021384c8)[*(s8 *)(param_1 + 0x88)]);
    a0 = data_0215a02c ? *(s32 *)data_0215a02c : 0;
    func_02081208(a0, 0x45, ((u32 *)&data_021384b0)[*(s8 *)(param_1 + 0x88)]);
    a0 = data_0215a02c ? *(s32 *)data_0215a02c : 0;
    func_02081208(a0, 0x46, ((u32 *)&data_021384b0)[*(s8 *)(param_1 + 0x88)]);
    a0 = data_0215a02c ? *(s32 *)data_0215a02c : 0;
    func_02081208(a0, 0x47, ((u32 *)&data_021384b0)[*(s8 *)(param_1 + 0x88)]);
    func_02023580(param_1);
    func_0208ff8c(0x51);
}
