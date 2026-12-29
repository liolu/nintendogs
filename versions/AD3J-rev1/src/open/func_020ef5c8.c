/* compiler: 1.2/base */
/* func_020a0838 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154ef4;
extern u32 data_0214710c;
extern u32 data_02154cb8;
extern u32 data_02154efc;
extern u8 func_020f23cc(int a);
extern u32 func_0207201c(int *a);
extern void func_02072320(int *a, u32 b);
extern void func_020747c4(int *a, u32 b);
extern void func_02072214(int *a, int b, int c);

void func_020ef5c8(int param_1, u32 param_2) {
    u32 uVar3;
    u32 uVar4;
    u8 *puVar1;
    u8 bVar2;
    int iVar5;
    int *piVar6;

    puVar1                   = (u8 *) &data_02154ef4;
    iVar5                    = *(int *) (puVar1 + 0x14);
    *(u16 *) puVar1          = (u16) param_1;
    *(u32 *) (puVar1 + 0x18) = param_2;
    if (iVar5 != -1) {
        uVar3  = (u32) bVar2;
        bVar2  = func_020f23cc(param_1);
        piVar6 = (int *) (puVar1 + 8);
        if ((*(int *) (puVar1 + 8) != 0) && (uVar4 = func_0207201c(piVar6), uVar3 != uVar4)) {
            func_02072320(piVar6, data_0214710c);
            func_020747c4(piVar6, uVar3);
        } else {
            if ((*piVar6 == 0) && (uVar3 != 0xff)) {
                func_020747c4(piVar6, uVar3);
            }
        }
    }
    if (*(int *) ((u8 *) &data_02154cb8 + 0x1c) != 0) {
        if (data_02154efc != 0) {
            func_02072214((int *) &data_02154efc, 0, 0);
        }
    }
}
