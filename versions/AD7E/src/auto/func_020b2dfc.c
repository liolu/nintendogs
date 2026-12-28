/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020b2ea8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0215b810[];
extern u8 data_021416ec[];
extern u8 data_021416f0[];
extern u8 data_021416f4[];
extern u8 data_021416f8[];
extern u8 data_021416fc[];
extern u8 data_02141700[];
extern u8 data_02141714[];
extern void func_0205f0c0();

void func_020b2dfc(u32 param_1, u32 param_2, u32 param_3, s32 param_4) {
    u32 uVar1 = 0;
    if (param_4 == 27) {
        switch (*(u16 *) (data_0215b810 + 4)) {
            case 2:
                uVar1 = (u32) data_021416ec;
                break;
            case 3:
                uVar1 = (u32) data_021416f0;
                break;
            case 4:
                uVar1 = (u32) data_021416f4;
                break;
            case 5:
                uVar1 = (u32) data_021416f8;
                break;
            default:
                uVar1 = (u32) data_021416fc;
                break;
        }
    }
    if (uVar1 != 0) {
        func_0205f0c0(param_1, param_2, (u32) data_02141700, uVar1, param_3);
        return;
    }
    func_0205f0c0(param_1, param_2, (u32) data_02141714, param_3);
}
