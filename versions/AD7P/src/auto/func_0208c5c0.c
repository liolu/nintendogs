/* compiler: 1.2/base */
/* func_0208c66c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021596f0[];
extern u32 data_0213f484;
extern u32 data_0213f488;
extern u32 data_0213f48c;
extern u32 data_0213f490;
extern u32 data_0213f494;
extern u32 data_0213f498;
extern u32 data_0213f4a8;
extern void func_0205f0c0();

void func_0208c5c0(u8 *param_1, u32 param_2, u32 param_3) {
    u32 uVar1;

    switch (*(u16 *) (data_021596f0 + 4)) {
        case 2:
            uVar1 = (u32) &data_0213f484;
            break;
        case 3:
            uVar1 = (u32) &data_0213f488;
            break;
        case 4:
            uVar1 = (u32) &data_0213f48c;
            break;
        case 5:
            uVar1 = (u32) &data_0213f490;
            break;
        case 0:
        case 1:
        default:
            uVar1 = (u32) &data_0213f494;
            break;
    }
    if (uVar1 != 0) {
        func_0205f0c0(param_1, param_2, &data_0213f498, uVar1, param_3);
        return;
    }
    func_0205f0c0(param_1, param_2, &data_0213f4a8, param_3);
}
