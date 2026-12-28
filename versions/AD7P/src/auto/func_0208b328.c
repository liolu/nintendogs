/* compiler: 1.2/base */
/* func_0208b3d4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021596f0;
extern u32 data_0213f220;
extern u32 data_0213f224;
extern u32 data_0213f228;
extern u32 data_0213f22c;
extern u32 data_0213f230;
extern u32 data_0213f234;
extern u32 data_0213f250;
extern void func_0205f0c0();

void func_0208b328(int param_1, u32 param_2, u32 param_3) {
    u32 uVar1;
    switch (*(u16 *) ((u8 *) &data_021596f0 + 4)) {
        case 2:
            uVar1 = (u32) &data_0213f220;
            break;
        case 3:
            uVar1 = (u32) &data_0213f224;
            break;
        case 4:
            uVar1 = (u32) &data_0213f228;
            break;
        case 5:
            uVar1 = (u32) &data_0213f22c;
            break;
        default:
        case 0:
        case 1:
            uVar1 = (u32) &data_0213f230;
            break;
    }
    if (uVar1 == 0) {
        goto Lzero;
    }
    func_0205f0c0(param_1, param_2, (u32) &data_0213f234, uVar1, param_3);
    return;
Lzero:
    func_0205f0c0(param_1, param_2, (u32) &data_0213f250, param_3);
}
