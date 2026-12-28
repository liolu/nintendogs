/* compiler: 1.2/base */
/* func_ov004_0216b280 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214a674;
extern void func_02047bf8(int, int, int);
extern int func_0203e600(int);
extern void func_0202fd98(int);
extern void func_0202fd98(int);

void func_ov003_02165c9c(int param_1) {
    u32 uVar2;
    u32 uVar1;

    uVar2          = *data_0214a674 * 0x10dcd + 1;
    *data_0214a674 = uVar2;
    switch ((u16) (((u32) uVar2 << 16) >> 29)) {
        case 0:
            func_02047bf8(param_1, 0, 0x111);
            uVar1 = func_0203e600(param_1);
            func_02047bf8(param_1, 3, uVar1);
            func_0202fd98(param_1);
            *(u32 *) (param_1 + 0x46c) = 1;
            return;
        case 1:
            func_02047bf8(param_1, 0, 0x180);
            func_02047bf8(param_1, 3, 0);
            func_0202fd98(param_1);
            *(u32 *) (param_1 + 0x46c) = 2;
            return;
        case 2:
        case 3:
        case 4:
            break;
        case 5:
            func_02047bf8(param_1, 0, 0x165);
            func_02047bf8(param_1, 3, 0);
            func_0202fd98(param_1);
            *(u32 *) (param_1 + 0x46c) = 6;
            return;
        case 6:
            func_02047bf8(param_1, 0, 0x168);
            func_02047bf8(param_1, 3, 0);
            func_0202fd98(param_1);
            *(u32 *) (param_1 + 0x46c) = 7;
            return;
        case 7:
            func_02047bf8(param_1, 0, 0x169);
            func_02047bf8(param_1, 3, 0);
            func_0202fd98(param_1);
            *(u32 *) (param_1 + 0x46c) = 8;
            return;
    }
}
