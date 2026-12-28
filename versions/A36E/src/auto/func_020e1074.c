/* compiler: 1.2/base */
/* func_0210406c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern s32 func_020f3e00(u8 *p);

void func_020e1074(u8 *param_1) {
    s32 iVar2;
    u8 *piVar1;

    iVar2 = func_020f3e00(param_1 + 108);
    if (iVar2 != 0) {
        *(u32 *) (*(u8 **) &data_02154940 + 0x36e0) = 1;
        return;
    }
    iVar2 = func_020f3e00(param_1 + 168);
    if (iVar2 != 0) {
        *(u32 *) (*(u8 **) &data_02154940 + 0x36e0) = 1;
        return;
    }
    iVar2 = func_020f3e00(param_1 + 228);
    if (iVar2 != 0) {
        *(u32 *) (*(u8 **) &data_02154940 + 0x36e0) = 4;
        *(u32 *) (*(u8 **) &data_02154940 + 0xb54)  = *(u32 *) (*(u8 **) &data_02154940 + 0xb8);
        return;
    }
    iVar2 = func_020f3e00(param_1 + 288);
    if (iVar2 != 0) {
        *(u32 *) (*(u8 **) &data_02154940 + 0x36e0) = 4;
        *(u32 *) (*(u8 **) &data_02154940 + 0xb54)  = *(u32 *) (*(u8 **) &data_02154940 + 0xb8);
        return;
    }
    iVar2 = func_020f3e00(param_1 + 348);
    if (iVar2 != 0) {
        *(u32 *) (*(u8 **) &data_02154940 + 0x367c) = 0;
        *(u32 *) (*(u8 **) &data_02154940 + 0x36e0) = 3;
    }
}
