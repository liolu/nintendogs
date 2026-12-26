/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02163668 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern int data_0215a02c;
extern u8 data_02139dd0[];
extern u32 data_02138510[];
extern u32 data_021384a4[];
extern void func_02026c14(int p);
extern void func_02025538(int p);
extern void func_0202d6e0(int p, int a);
extern void func_02081208(int a, int b, void *c);
extern void func_0208d438(int a, int b);
extern void func_02023580(int p);

void func_ov003_02161708(int param_1)
{
    int *piVar1;
    int iVar2;



    *(u16 *)(param_1 + 256 + 82) = 0x6d;
    *(u16 *)(param_1 + 256 + 84) = 7;
    ((u8 *)param_1)[151] = 4;
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d6e0(param_1, *(int *)(data_02139dd0 + 0x30));
    piVar1 = (int *)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0xf, (void *)data_02138510[*(s8 *)(param_1 + 0x88)]);
    piVar1 = (int *)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x10, (void *)data_021384a4[*(s8 *)(param_1 + 0x88)]);
    func_0208d438(0x1e, 0x7f);
    func_02023580(param_1);
}
