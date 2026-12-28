/* compiler: 1.2/base */
/* func_ov906_02161344 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554a8;
extern u32 data_0214a674;

extern void func_02047c30(u8 *p, u32 n);
extern u32 func_0203178c(u8 *p, u32 n);
extern u32 func_02041be8(u8 *p, u32 n);

u32 func_ov005_0215bda0(u8 *param_1) {
    s32 iVar1;
    u32 uVar2;
    if (*(s16 *) (*(u8 **) &data_021554a8) != 0 && *(s8 *) (param_1 + 0x89) >= *(s16 *) (*(u8 **) &data_0214a674 + 0x32)) {
        func_02047c30(param_1, 0x4d4);
        return 1;
    }
    iVar1 = func_0203178c(param_1, 0);
    uVar2 = func_02041be8(param_1, iVar1);
    switch (uVar2) {
        case 0:
            func_02047c30(param_1, 0x4dd);
            return 1;
        case 1:
            func_02047c30(param_1, 0x4de);
            return 1;
        case 2:
            func_02047c30(param_1, 0x4df);
            return 1;
        case 3:
            func_02047c30(param_1, 0x4e0);
            return 1;
        case 4:
            func_02047c30(param_1, 0x4e1);
            return 1;
        case 5:
            func_02047c30(param_1, 0x4e2);
            return 1;
        default:
            return 0;
    }
}
