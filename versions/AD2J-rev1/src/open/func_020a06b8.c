/* compiler: 1.2/base */
/* func_020b8a04 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int *data_02153740;
extern s32 func_02112958(void);
extern void func_0209565c(int a, int b);
extern void func_02095590(int a, int b);
extern void func_02095648(int a, int b);
extern void func_020afb3c(void);
extern u32 func_020bb40c(void);

void func_020a06b8(int param_1) {
    int iVar1;
    u32 uVar2;

    if (*(s16 *) (param_1 + 0x10e) >= 0) {
        func_0209565c(param_1, 0x15);
        func_02095590(param_1, 2);
        func_020afb3c();
        return;
    }
    iVar1 = func_02112958();
    if (iVar1 != 0) {
        *(s16 *) (param_1 + 0x2e) = 3;
        *(s16 *) (param_1 + 0x30) = 0;
        return;
    }
    if (*(s32 *) ((u8 *) data_02153740 + 0x352c) == 1) {
        func_0209565c(param_1, 10);
        func_02095590(param_1, 0);
        return;
    }
    if (*(s32 *) ((u8 *) data_02153740 + 0x352c) == 4) {
        func_0209565c(param_1, 5);
        func_02095590(param_1, 0);
        return;
    }
    uVar2 = func_020bb40c();
    switch (uVar2) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            func_0209565c(param_1, 4);
            func_02095590(param_1, 0);
            return;
        case 3:
            func_0209565c(param_1, 9);
            func_02095590(param_1, 0);
            return;
        case 4:
            func_02095648(param_1, 0);
            func_02095590(param_1, 0);
            return;
        case 5:
            func_02095648(param_1, 1);
            func_02095590(param_1, 0);
            return;
        case 6:
            func_02095648(param_1, 2);
            func_02095590(param_1, 0);
            break;
    }
    return;
}
