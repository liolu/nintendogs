/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163728 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02139dd0[];
extern u8 data_0215a02c[];
extern u8 data_02138510[];
extern u8 data_021384a4[];
extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_0202d6e0(u8 *p, u32 a);
extern void func_02081208(u32 a, u32 b, u32 c);
extern void func_0208d438(u32 a, u32 b);
extern void func_02023580(u8 *p);
static inline void SwapB(u32 v, u8 *p)
{
    *(u8 *)(p) = (u8)(v);
}
void func_ov003_021617c8(u8 *param_1)
{
    u32 *piVar1;
    u32 iVar2;
    *(s16 *)(param_1 + 0x152) = 0x6c;
    *(s16 *)(param_1 + 0x154) = 7;
    SwapB(4, param_1 + 0x97);
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d6e0(param_1, *(u32 *)(data_02139dd0 + 0x2c));
    piVar1 = *(u32 **)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0xf, *(u32 *)(data_02138510 + *(s8 *)(param_1 + 0x88) * 4));
    piVar1 = *(u32 **)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x10, *(u32 *)(data_021384a4 + *(s8 *)(param_1 + 0x88) * 4));
    func_0208d438(0x1e, 0x7f);
    func_02023580(param_1);
}
