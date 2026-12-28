/* compiler: 1.2/base */
/* func_0208d580 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02158e70[];
extern u8 data_0213ec94[];
extern u8 data_0213ec98[];
extern u8 data_0213ec9c[];
extern u8 data_0213eca0[];
extern u8 data_0213eca4[];
extern u8 data_0213eca8[];
extern u8 data_0213ecbc[];
extern void func_0205f050(u32 a, u32 b, u32 c, u32 d, ...);

void func_0208d338(u32 param_1, u32 param_2, u32 param_3, u32 param_4) {
    u32 uVar1;

    switch (*(u16 *) (data_02158e70 + 4)) {
        case 2:
            uVar1 = (u32) data_0213ec94;
            break;
        case 3:
            uVar1 = (u32) data_0213ec98;
            break;
        case 4:
            uVar1 = (u32) data_0213ec9c;
            break;
        case 5:
            uVar1 = (u32) data_0213eca0;
            break;
        default:
        case 0:
        case 1:
            uVar1 = (u32) data_0213eca4;
            break;
    }
    if (uVar1 != 0 && param_4 != 0) {
        func_0205f050(param_1, param_2, (u32) data_0213eca8, uVar1, param_3);
        return;
    }
    func_0205f050(param_1, param_2, (u32) data_0213ecbc, param_3);
}
