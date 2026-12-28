/* compiler: 1.2/base */
/* func_020b8a04 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int *data_02154940;
extern s32 func_02110070(void);
extern void func_020aaa40(int a, int b);
extern void func_020aa974(int a, int b);
extern void func_020aaa2c(int a, int b);
extern void func_020e5c04(void);
extern u32 func_020f16d4(void);

void func_020b5b54(int param_1) {
    int iVar1;
    u32 uVar2;

    if (*(s16 *) (param_1 + 0x10e) >= 0) {
        func_020aaa40(param_1, 0x15);
        func_020aa974(param_1, 2);
        func_020e5c04();
        return;
    }
    iVar1 = func_02110070();
    if (iVar1 != 0) {
        *(s16 *) (param_1 + 0x2e) = 3;
        *(s16 *) (param_1 + 0x30) = 0;
        return;
    }
    if (*(s32 *) ((u8 *) data_02154940 + 0x36e0) == 1) {
        func_020aaa40(param_1, 10);
        func_020aa974(param_1, 0);
        return;
    }
    if (*(s32 *) ((u8 *) data_02154940 + 0x36e0) == 4) {
        func_020aaa40(param_1, 5);
        func_020aa974(param_1, 0);
        return;
    }
    uVar2 = func_020f16d4();
    switch (uVar2) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            func_020aaa40(param_1, 4);
            func_020aa974(param_1, 0);
            return;
        case 3:
            func_020aaa40(param_1, 9);
            func_020aa974(param_1, 0);
            return;
        case 4:
            func_020aaa2c(param_1, 0);
            func_020aa974(param_1, 0);
            return;
        case 5:
            func_020aaa2c(param_1, 1);
            func_020aa974(param_1, 0);
            return;
        case 6:
            func_020aaa2c(param_1, 2);
            func_020aa974(param_1, 0);
            break;
    }
    return;
}
