/* compiler: 1.2/base */
/* func_020b8a04 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int *data_021554e8;
extern s32 func_020780f0(void);
extern void func_020d0434(int a, int b);
extern void func_020d0368(int a, int b);
extern void func_020d0420(int a, int b);
extern void func_020ea17c(void);
extern u32 func_020f599c(void);

void func_020db2a0(int param_1) {
    int iVar1;
    u32 uVar2;

    if (*(s16 *) (param_1 + 0x10e) >= 0) {
        func_020d0434(param_1, 0x15);
        func_020d0368(param_1, 2);
        func_020ea17c();
        return;
    }
    iVar1 = func_020780f0();
    if (iVar1 != 0) {
        *(s16 *) (param_1 + 0x2e) = 3;
        *(s16 *) (param_1 + 0x30) = 0;
        return;
    }
    if (*(s32 *) ((u8 *) data_021554e8 + 0x3528) == 1) {
        func_020d0434(param_1, 10);
        func_020d0368(param_1, 0);
        return;
    }
    if (*(s32 *) ((u8 *) data_021554e8 + 0x3528) == 4) {
        func_020d0434(param_1, 5);
        func_020d0368(param_1, 0);
        return;
    }
    uVar2 = func_020f599c();
    switch (uVar2) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            func_020d0434(param_1, 4);
            func_020d0368(param_1, 0);
            return;
        case 3:
            func_020d0434(param_1, 9);
            func_020d0368(param_1, 0);
            return;
        case 4:
            func_020d0420(param_1, 0);
            func_020d0368(param_1, 0);
            return;
        case 5:
            func_020d0420(param_1, 1);
            func_020d0368(param_1, 0);
            return;
        case 6:
            func_020d0420(param_1, 2);
            func_020d0368(param_1, 0);
            break;
    }
    return;
}
