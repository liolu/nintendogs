/* compiler: 1.2/base */
/* func_0208b3d4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02158e70;
extern u32 data_0213e98c;
extern u32 data_0213e990;
extern u32 data_0213e994;
extern u32 data_0213e998;
extern u32 data_0213e99c;
extern u32 data_0213e9a0;
extern u32 data_0213e9bc;
extern void func_0205f050();

void func_0208b18c(int param_1, u32 param_2, u32 param_3) {
    u32 uVar1;
    switch (*(u16 *) ((u8 *) &data_02158e70 + 4)) {
        case 2:
            uVar1 = (u32) &data_0213e98c;
            break;
        case 3:
            uVar1 = (u32) &data_0213e990;
            break;
        case 4:
            uVar1 = (u32) &data_0213e994;
            break;
        case 5:
            uVar1 = (u32) &data_0213e998;
            break;
        default:
        case 0:
        case 1:
            uVar1 = (u32) &data_0213e99c;
            break;
    }
    if (uVar1 == 0) {
        goto Lzero;
    }
    func_0205f050(param_1, param_2, (u32) &data_0213e9a0, uVar1, param_3);
    return;
Lzero:
    func_0205f050(param_1, param_2, (u32) &data_0213e9bc, param_3);
}
