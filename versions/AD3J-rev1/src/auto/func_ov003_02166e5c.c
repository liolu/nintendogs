/* compiler: 1.2/base */
/* func_ov004_0216b280 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214b484;
extern void func_0203e280(int, int, int);
extern int func_02034c88(int);
extern void func_02026420(int);
extern void func_02026420(int);

void func_ov003_02166e5c(int param_1) {
    u32 uVar2;
    u32 uVar1;

    uVar2          = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = uVar2;
    switch ((u16) (((u32) uVar2 << 16) >> 29)) {
        case 0:
            func_0203e280(param_1, 0, 0x111);
            uVar1 = func_02034c88(param_1);
            func_0203e280(param_1, 3, uVar1);
            func_02026420(param_1);
            *(u32 *) (param_1 + 0x490) = 1;
            return;
        case 1:
            func_0203e280(param_1, 0, 0x164);
            func_0203e280(param_1, 3, 0);
            func_02026420(param_1);
            *(u32 *) (param_1 + 0x490) = 2;
            return;
        case 2:
        case 3:
        case 4:
            break;
        case 5:
            func_0203e280(param_1, 0, 0x17f);
            func_0203e280(param_1, 3, 0);
            func_02026420(param_1);
            *(u32 *) (param_1 + 0x490) = 6;
            return;
        case 6:
            func_0203e280(param_1, 0, 0x167);
            func_0203e280(param_1, 3, 0);
            func_02026420(param_1);
            *(u32 *) (param_1 + 0x490) = 7;
            return;
        case 7:
            func_0203e280(param_1, 0, 0x168);
            func_0203e280(param_1, 3, 0);
            func_02026420(param_1);
            *(u32 *) (param_1 + 0x490) = 8;
            return;
    }
}
