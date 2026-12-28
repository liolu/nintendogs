/* compiler: 1.2/base */
/* func_0208d580 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021596f0[];
extern u8 data_0213f528[];
extern u8 data_0213f52c[];
extern u8 data_0213f530[];
extern u8 data_0213f534[];
extern u8 data_0213f538[];
extern u8 data_0213f53c[];
extern u8 data_0213f550[];
extern void func_0205f0c0(u32 a, u32 b, u32 c, u32 d, ...);

void func_0208d4d4(u32 param_1, u32 param_2, u32 param_3, u32 param_4) {
    u32 uVar1;

    switch (*(u16 *) (data_021596f0 + 4)) {
        case 2:
            uVar1 = (u32) data_0213f528;
            break;
        case 3:
            uVar1 = (u32) data_0213f52c;
            break;
        case 4:
            uVar1 = (u32) data_0213f530;
            break;
        case 5:
            uVar1 = (u32) data_0213f534;
            break;
        default:
        case 0:
        case 1:
            uVar1 = (u32) data_0213f538;
            break;
    }
    if (uVar1 != 0 && param_4 != 0) {
        func_0205f0c0(param_1, param_2, (u32) data_0213f53c, uVar1, param_3);
        return;
    }
    func_0205f0c0(param_1, param_2, (u32) data_0213f550, param_3);
}
