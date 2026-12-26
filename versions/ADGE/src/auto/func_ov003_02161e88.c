/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163de8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 *data_0215a02c;
extern u32 data_02138510[];
extern u32 data_021384a4[];
extern u32 data_02139dd0[];
extern void func_02026c14(u8 *p);
extern void func_02025a74(u8 *p);
extern void func_0202d6e0(u8 *p, u32 n);
extern void func_02081208(s32 a, u32 b, u32 c);
extern void func_0208d438(u32 a, u32 b);
extern void func_02023580(u8 *p);

void func_ov003_02161e88(u8 *param_1)
{
    s32 *piVar1;

    *(u16 *)((u8 *)param_1 + 256 + 82) = 40;
    *(u16 *)((u8 *)param_1 + 256 + 84) = 7;
    *(u8 *)(param_1 + 151) = 4;
    func_02026c14(param_1);
    func_02025a74(param_1);
    func_0202d6e0(param_1, *(u32 *)((u8 *)data_02139dd0 + 8));
    piVar1 = data_0215a02c;
    func_02081208(piVar1 != 0 ? *piVar1 : 0, 15, data_02138510[*(s8 *)(param_1 + 0x88)]);
    piVar1 = data_0215a02c;
    func_02081208(piVar1 != 0 ? *piVar1 : 0, 16, data_021384a4[*(s8 *)(param_1 + 0x88)]);
    func_0208d438(30, 127);
    func_02023580(param_1);
}
