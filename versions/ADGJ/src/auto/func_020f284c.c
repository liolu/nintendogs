/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_02077644 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021416b8[];
extern u8 data_021416c4[];
extern u8 data_021416d0[];
extern u8 data_021416e0[];
extern u8 *data_021554e8;
extern int func_020ef630(int a, void *b);
extern void func_020f3998(int a, int b);
extern void func_020f37a8(int a, int b);
extern u32 *func_02006b04(int a);

void func_020f284c(int param_1) {
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    u32 *piVar5;
    u8 *pb;
    u32 *puVar7;

    iVar1 = func_020ef630(param_1, data_021416b8);
    iVar2 = func_020ef630(param_1, data_021416c4);
    iVar3 = func_020ef630(param_1, data_021416d0);
    iVar4 = func_020ef630(param_1, data_021416e0);
    pb    = (u8 *) ((u32) data_021554e8 + 0xa58);
    pb    = (u8 *) ((u32) pb + 0x7bc);
    if (iVar1 == 0) {
        *(int *) (pb + 4) = 0;
    } else {
        *(int *) (pb + 4) = iVar1;
    }
    func_020f3998(3, iVar2);
    pb     = (u8 *) ((u32) data_021554e8 + 0xa58);
    puVar7 = (u32 *) ((u32) pb + 0x7bc);
    if (iVar4 == 0) {
        puVar7[4] = 0;
        *puVar7   = 0;
    } else {
        piVar5    = func_02006b04(iVar4);
        puVar7[4] = piVar5[3];
        *puVar7   = 1;
    }
    func_020f37a8(3, iVar3);
    pb = (u8 *) ((u32) data_021554e8 + 0xa58);
    pb = (u8 *) ((u32) pb + 0x294);
    if (iVar1 == 0) {
        *(int *) (pb + 4) = 0;
    } else {
        *(int *) (pb + 4) = iVar1;
    }
    func_020f3998(1, iVar2);
    pb     = (u8 *) ((u32) data_021554e8 + 0xa58);
    puVar7 = (u32 *) ((u32) pb + 0x294);
    if (iVar4 == 0) {
        puVar7[4] = 0;
        *puVar7   = 0;
    } else {
        piVar5    = func_02006b04(iVar4);
        puVar7[4] = piVar5[3];
        *puVar7   = 1;
    }
    func_020f37a8(1, iVar3);
}
