/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020b31f4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0215b810[];
extern u32 data_02141768;
extern u32 data_0214176c;
extern u32 data_02141770;
extern u32 data_02141774;
extern u32 data_02141778;
extern u32 data_0214177c;
extern u32 data_0214178c;
extern void func_0205f0c0();

void func_020b3148(u8 *param_1, u32 param_2, u32 param_3) {
    u32 uVar1;

    switch (*(u16 *) (data_0215b810 + 4)) {
        case 2:
            uVar1 = (u32) &data_02141768;
            break;
        case 3:
            uVar1 = (u32) &data_0214176c;
            break;
        case 4:
            uVar1 = (u32) &data_02141770;
            break;
        case 5:
            uVar1 = (u32) &data_02141774;
            break;
        case 0:
        case 1:
        default:
            uVar1 = (u32) &data_02141778;
            break;
    }
    if (uVar1 != 0) {
        func_0205f0c0(param_1, param_2, &data_0214177c, uVar1, param_3);
        return;
    }
    func_0205f0c0(param_1, param_2, &data_0214178c, param_3);
}
