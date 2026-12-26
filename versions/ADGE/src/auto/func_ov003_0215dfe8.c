/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215ff48 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214da84;
extern u32 data_02139dd0;
extern u32 data_0215a02c;
extern u32 data_021384e0;
extern u32 data_021384c8;
extern u32 data_021384b0;

extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_0202d6e0(u8 *p, u32 a);
extern void func_02081208(u32 a, u32 b, u32 c);
extern void func_02023580(u8 *p);
extern void func_0208ff8c(u32 a);

static inline void SwapByte(u32 v, u8 *p)
{
    *(u8 *)(p) = (u8)(v);
}


void func_ov003_0215dfe8(u8 *param_1)
{
    u32 v;
    u16 b;

    v = *(u32 *)(*(u32 *)&data_0214da84);
    v = v * 0x10dcd + 1;
    *(u32 *)(*(u32 *)&data_0214da84) = v;
    b = (u16)((v << 16) >> 31);
    *(u16 *)(param_1 + 0x152) = (u16)(b + 504);
    SwapByte(4, param_1 + 0x97);
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d6e0(param_1, *(u32 *)((u8 *)&data_02139dd0 + 0x38));
    {          u32 pv_ = *(u32 *)&data_0215a02c;          u32 v_ = (pv_ != 0) ? *(u32 *)pv_ : 0;          func_02081208(v_, 0x3f, ((u32 *)&data_021384e0)[*(s8 *)(param_1 + 0x88)]);      };
    {          u32 pv_ = *(u32 *)&data_0215a02c;          u32 v_ = (pv_ != 0) ? *(u32 *)pv_ : 0;          func_02081208(v_, 0x40, ((u32 *)&data_021384e0)[*(s8 *)(param_1 + 0x88)]);      };
    {          u32 pv_ = *(u32 *)&data_0215a02c;          u32 v_ = (pv_ != 0) ? *(u32 *)pv_ : 0;          func_02081208(v_, 0x41, ((u32 *)&data_021384e0)[*(s8 *)(param_1 + 0x88)]);      };
    {          u32 pv_ = *(u32 *)&data_0215a02c;          u32 v_ = (pv_ != 0) ? *(u32 *)pv_ : 0;          func_02081208(v_, 0x42, ((u32 *)&data_021384c8)[*(s8 *)(param_1 + 0x88)]);      };
    {          u32 pv_ = *(u32 *)&data_0215a02c;          u32 v_ = (pv_ != 0) ? *(u32 *)pv_ : 0;          func_02081208(v_, 0x43, ((u32 *)&data_021384c8)[*(s8 *)(param_1 + 0x88)]);      };
    {          u32 pv_ = *(u32 *)&data_0215a02c;          u32 v_ = (pv_ != 0) ? *(u32 *)pv_ : 0;          func_02081208(v_, 0x44, ((u32 *)&data_021384c8)[*(s8 *)(param_1 + 0x88)]);      };
    {          u32 pv_ = *(u32 *)&data_0215a02c;          u32 v_ = (pv_ != 0) ? *(u32 *)pv_ : 0;          func_02081208(v_, 0x45, ((u32 *)&data_021384b0)[*(s8 *)(param_1 + 0x88)]);      };
    {          u32 pv_ = *(u32 *)&data_0215a02c;          u32 v_ = (pv_ != 0) ? *(u32 *)pv_ : 0;          func_02081208(v_, 0x46, ((u32 *)&data_021384b0)[*(s8 *)(param_1 + 0x88)]);      };
    {          u32 pv_ = *(u32 *)&data_0215a02c;          u32 v_ = (pv_ != 0) ? *(u32 *)pv_ : 0;          func_02081208(v_, 0x47, ((u32 *)&data_021384b0)[*(s8 *)(param_1 + 0x88)]);      };
    func_02023580(param_1);
    func_0208ff8c(0x51);
}
