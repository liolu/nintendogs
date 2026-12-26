/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215ea38 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215a02c;
extern u32 data_02138510[];
extern u32 data_021384a4[];
extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d6e0(u8 *p, u32 a);
extern void func_02081208(u32 a, u32 b, u32 c);
extern void func_0208d438(u32 a, u32 b);
extern void func_02023580(u8 *p);

static inline void SwapByte(u32 v, u8 *p) { *(u8 *)(p) = (u8)(v); }

void func_ov003_0215cad8(u8 *param_1)
{
    u32 *piVar1;
    s32 iVar2;

    *(u16 *)(param_1 + 0x152) = 113;
    *(u16 *)(param_1 + 0x154) = 7;
    SwapByte(4, param_1 + 151);
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d6e0(param_1, 6);
    piVar1 = (u32 *)data_0215a02c;
    iVar2 = (piVar1 != 0) ? (s32)*piVar1 : 0;
    func_02081208(iVar2, 15, data_02138510[*(s8 *)(param_1 + 0x88)]);
    piVar1 = (u32 *)data_0215a02c;
    iVar2 = (piVar1 != 0) ? (s32)*piVar1 : 0;
    func_02081208(iVar2, 16, data_021384a4[*(s8 *)(param_1 + 0x88)]);
    func_0208d438(30, 127);
    func_02023580(param_1);
}
