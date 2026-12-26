/* compiler: 1.2/base */
/* func_ov021_0215c584 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_ov021_0215a700;
extern int data_ov021_0215a70c;
extern int data_ov021_0215a718;
extern u32 *func_020038a8(int *a, u32 b);
extern u32 *func_02006cb4(int *a, u32 b);
extern int func_020c7790(int *a);
extern u32 *func_02006bd0(int a);
extern u32 *func_02006b9c(int a);
extern u32 *func_02006b68(int a);
extern u32 func_02073918(u32 *a, u32 b);

typedef struct {
    u32 a;
    u32 b;
} P2;

u32 *func_ov021_0215a624(int *param_1) {
    u32 *puVar1;
    u32 *puVar2;
    int iVar3;
    u32 uVar5;
    u32 uVar7;

    puVar1    = func_020038a8(param_1, 0x4c);
    puVar1[0] = 1;
    puVar1[1] = 0;
    puVar1[2] = (u32) func_02006cb4(param_1, 0x80);
    iVar3     = func_020c7790(&data_ov021_0215a700);
    puVar1[3] = (u32) func_02006bd0(iVar3);
    iVar3     = func_020c7790(&data_ov021_0215a70c);
    puVar1[4] = (u32) func_02006b9c(iVar3);
    iVar3     = func_020c7790(&data_ov021_0215a718);
    puVar1[5] = (u32) func_02006b68(iVar3);
    puVar1[6] = func_02073918((u32 *) puVar1[3], 3);
    puVar1[7] = 0x80000;
    puVar1[8] = 0x60000;
    iVar3     = 0;
    do {
        *(P2 *) (puVar1 + (u32) iVar3 * 2 + 9) = *(P2 *) (puVar1 + 7);
        iVar3                                  = iVar3 + 1;
    } while (iVar3 < 5);
    return puVar1;
}
