/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020b1f5c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215b810;
extern u32 data_02141504;
extern u32 data_02141508;
extern u32 data_0214150c;
extern u32 data_02141510;
extern u32 data_02141514;
extern u32 data_02141518;
extern u32 data_02141534;
extern void func_0205f0c0();

void func_020b1eb0(int param_1, u32 param_2, u32 param_3) {
    u32 uVar1;
    switch (*(u16 *) ((u8 *) &data_0215b810 + 4)) {
        case 2:
            uVar1 = (u32) &data_02141504;
            break;
        case 3:
            uVar1 = (u32) &data_02141508;
            break;
        case 4:
            uVar1 = (u32) &data_0214150c;
            break;
        case 5:
            uVar1 = (u32) &data_02141510;
            break;
        default:
        case 0:
        case 1:
            uVar1 = (u32) &data_02141514;
            break;
    }
    if (uVar1 == 0) {
        goto Lzero;
    }
    func_0205f0c0(param_1, param_2, (u32) &data_02141518, uVar1, param_3);
    return;
Lzero:
    func_0205f0c0(param_1, param_2, (u32) &data_02141534, param_3);
}
