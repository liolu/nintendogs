/* compiler: 1.2/base */
/* func_0202de28 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_021554c8;
extern s16 func_02099490(int a, int b);
extern u32 func_02037430(int p);
extern int func_02037864(int a, int b);
extern u8 func_02037a4c(int p, int a, int b);

u8 func_02037374(int param_1, int param_2) {
    int p1c;
    int p2c;
    s16 sVar2;
    int bVar1;
    int iVar3;
    u32 uVar4;
    int iVar5;

    p1c   = param_1;
    p2c   = param_2;
    iVar5 = *(int *) (data_021554c8 + 0x98);
    iVar3 = *(int *) (data_021554c8 + 0x94);
    if (iVar3 * iVar3 + iVar5 * iVar5 <= 25) {
        bVar1 = 0;
    } else {
        sVar2 = func_02099490(iVar3, iVar5);
        bVar1 = 1;
    }
    if (bVar1 == 0) {
        goto ret0;
    }
    uVar4 = func_02037430(p1c);
    if (uVar4 != 0) {
        return func_02037a4c(p1c, p2c, (int) sVar2);
    }
    iVar3 = func_02037864(p2c, (int) sVar2);
    if (iVar3 == 0) {
        return 0;
    }
    *(s16 *) (p1c + 0xe8) = (s16) p2c * 5 + (iVar3 + 0x1de);
    return 1;
ret0:
    return 0;
}
