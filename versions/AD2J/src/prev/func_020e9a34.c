/* compiler: 1.2/base */
/* func_02108aa4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_021554e8;
extern void func_020eb748(s32 a);
extern void func_020ec27c(s32 a, s32 b);

void func_020e9a34(s32 param_1) {
    s32 uVar1;

    if (*(s32 *) (*(u8 **) &data_021554e8 + 0xa8) != 5) {
        return;
    }
    func_020eb748(4);
    uVar1 = 0;
    switch (param_1) {
        case 0:
            uVar1 = 1;
            break;
        case 1:
            uVar1 = 2;
            break;
        case 2:
            uVar1 = 3;
            break;
        case 3:
            uVar1 = 4;
    }
    func_020ec27c(uVar1, data_021554e8 + 0x3dcc);
}
