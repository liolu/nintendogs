/* compiler: 1.2/base */
/* func_020a0838 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153748;
extern u32 data_0213ebc4;
extern u32 data_02153508;
extern u32 data_02153750;
extern u8 func_020a0a34(int a);
extern u32 func_02070330(int *a);
extern void func_02070678(int *a, u32 b);
extern void func_02072ab0(int *a, u32 b);
extern void func_02070528(int *a, int b, int c);

void func_0209dbc8(int param_1, u32 param_2) {
    u32 uVar3;
    u32 uVar4;
    u8 *puVar1;
    u8 bVar2;
    int iVar5;
    int *piVar6;

    puVar1                   = (u8 *) &data_02153748;
    iVar5                    = *(int *) (puVar1 + 0x14);
    *(u16 *) puVar1          = (u16) param_1;
    *(u32 *) (puVar1 + 0x18) = param_2;
    if (iVar5 != -1) {
        bVar2  = func_020a0a34(param_1);
        uVar3  = (u32) bVar2;
        piVar6 = (int *) (puVar1 + 8);
        if ((*(int *) (puVar1 + 8) != 0) && (uVar4 = func_02070330(piVar6), uVar3 != uVar4)) {
            func_02070678(piVar6, data_0213ebc4);
            func_02072ab0(piVar6, uVar3);
        } else {
            if ((*piVar6 == 0) && (uVar3 != 0xff)) {
                func_02072ab0(piVar6, uVar3);
            }
        }
    }
    if (*(int *) ((u8 *) &data_02153508 + 0x1c) != 0) {
        if (data_02153750 != 0) {
            func_02070528((int *) &data_02153750, 0, 0);
        }
    }
}
